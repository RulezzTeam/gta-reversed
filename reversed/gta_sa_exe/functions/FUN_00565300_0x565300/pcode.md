# P-code Listing: `FUN_00565300`

> **Function:** `FUN_00565300` | **Entry:** `0x565300` | **Total ops:** 173

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| bool | bool | — |
| int | int | — |
| float * | float | — |
| short * | short | — |
| undefined4 * | undefined4 | — |
| char | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x565305` | **LOAD** | `(unique, 0x100000d7, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 1 | `0x565305` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000d7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x565307` | **INT_EQUAL** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000cd, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 3 | `0x565309` | **CBRANCH** | `` | `(ram, 0x565449, 1), (unique, 0x100000d1, 1)` | Conditional branch based on boolean condition |
| 4 | `0x565309` | **MULTIEQUAL** | `(unique, 0x100000cd, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4), (unique, 0x17...` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x565309` | **MULTIEQUAL** | `(unique, 0x100000d2, 2)` | `(ram, 0xb7cd78, 2), (unique, 0x100000d2, 2), (ram, 0xb7cd...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 6 | `0x565320` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| | | | | | |
| 7 | `0x565328` | **INT_ADD** | `(unique, 0x100000db, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 8 | `0x565328` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x565328` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (unique, 0x100000d2, 2)` | Integer equality comparison (==) |
| 10 | `0x565328` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000db, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x56532c` | **LOAD** | `(unique, 0x100000df, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x56532c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x100000cd, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 13 | `0x56532c` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x100000df, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x56532f` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x565335` | **INT_ADD** | `(unique, 0x100000e3, 4)` | `(unique, 0x17200, 4), (const, 0x2c, 4)` | Integer addition |
| 16 | `0x565335` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 17 | `0x565335` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100000d2, 2), (const, 0x37, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x565335` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x56533d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x1c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 20 | `0x56533f` | **CBRANCH** | `` | `(ram, 0x56534a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 21 | `0x565341` | **INT_ADD** | `(unique, 0x100000ef, 4)` | `(unique, 0x17200, 4), (const, 0x4a4, 4)` | Integer addition |
| 22 | `0x565341` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 23 | `0x565341` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 24 | `0x565341` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000ef, 4)` | Type cast without changing bit representation |
| | | | | | |
| 25 | `0x565348` | **BRANCH** | `` | `(ram, 0x565367, 1)` | Unconditional jump to target address |
| | | | | | |
| 26 | `0x56534e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 27 | `0x565350` | **CBRANCH** | `` | `(ram, 0x56535b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 28 | `0x565352` | **INT_ADD** | `(unique, 0x100000e7, 4)` | `(unique, 0x17200, 4), (const, 0x484, 4)` | Integer addition |
| 29 | `0x565352` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 30 | `0x565352` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 31 | `0x565352` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000e7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 32 | `0x565359` | **BRANCH** | `` | `(ram, 0x565367, 1)` | Unconditional jump to target address |
| | | | | | |
| 33 | `0x56535b` | **INT_ADD** | `(unique, 0x100000eb, 4)` | `(unique, 0x17200, 4), (const, 0x13c, 4)` | Integer addition |
| 34 | `0x56535b` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 35 | `0x56535b` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000eb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 36 | `0x565361` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 37 | `0x565363` | **CBRANCH** | `` | `(ram, 0x56536d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 38 | `0x565365` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x565367` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 40 | `0x565367` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1), (register, 0x...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 41 | `0x56536d` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 42 | `0x56536d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 43 | `0x56536d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x565370` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 45 | `0x565372` | **INT_ADD** | `(unique, 0x100000f7, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 46 | `0x565372` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f7, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x565375` | **CBRANCH** | `` | `(ram, 0x56537a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x565377` | **INT_ADD** | `(unique, 0x100000fb, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 49 | `0x565377` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000fb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x56537a` | **INT_ADD** | `(unique, 0x100000ff, 4)` | `(unique, 0x17200, 4), (const, 0x22, 4)` | Integer addition |
| 51 | `0x56537a` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x56537a` | **INT_SEXT** | `(register, 0x18, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x56537a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 54 | `0x56537a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000ff, 4)` | Type cast without changing bit representation |
| | | | | | |
| 55 | `0x56537e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 56 | `0x56537e` | **PTRSUB** | `(unique, 0x100000b1, 4)` | `(const, 0x0, 4), (const, 0xa9b0c8, 4)` | Pointer subtraction or struct field offset access |
| 57 | `0x56537e` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x100000b1, 4), (register, 0x18, 4), (const, 0x4...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x565385` | **INT_ADD** | `(unique, 0x10000103, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 59 | `0x565385` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x565385` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000103, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x565388` | **INT_ADD** | `(unique, 0x10000107, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 62 | `0x565388` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 63 | `0x565388` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000107, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x56538b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 65 | `0x56538b` | **FLOAT_ADD** | `(unique, 0x1000001a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 66 | `0x56538d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 67 | `0x56538d` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000001a, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 68 | `0x565394` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 69 | `0x56539a` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 70 | `0x56539c` | **INT_ADD** | `(unique, 0x1000010b, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 71 | `0x56539c` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 72 | `0x56539f` | **CBRANCH** | `` | `(ram, 0x5653a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 73 | `0x5653a1` | **INT_ADD** | `(unique, 0x1000010f, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| 74 | `0x5653a1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000010f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 75 | `0x5653a4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 76 | `0x5653a4` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 77 | `0x5653a6` | **INT_ADD** | `(unique, 0x10000113, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 78 | `0x5653a6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 79 | `0x5653a6` | **FLOAT_SUB** | `(unique, 0x10000032, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 80 | `0x5653a6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000113, 4)` | Type cast without changing bit representation |
| | | | | | |
| 81 | `0x5653a9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| 82 | `0x5653a9` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000032, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 83 | `0x5653a9` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000032, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| | | | | | |
| 84 | `0x5653ae` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 85 | `0x5653b1` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 86 | `0x5653b7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 87 | `0x5653b9` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 88 | `0x5653bc` | **CBRANCH** | `` | `(ram, 0x5653c1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x5653be` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 90 | `0x5653c1` | **INT_ADD** | `(unique, 0x10000117, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 91 | `0x5653c1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 92 | `0x5653c1` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 93 | `0x5653c1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000117, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x5653c4` | **INT_ADD** | `(unique, 0x1000011b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 95 | `0x5653c4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 96 | `0x5653c4` | **FLOAT_ADD** | `(unique, 0x10000042, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 97 | `0x5653c4` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x5653c7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 99 | `0x5653c7` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x10000042, 4)` | Floating-point less-than-or-equal |
| 100 | `0x5653c7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 101 | `0x5653cf` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x5653d1` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x5653d3` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 104 | `0x5653d6` | **CBRANCH** | `` | `(ram, 0x5653db, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 105 | `0x5653d8` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 106 | `0x5653db` | **INT_ADD** | `(unique, 0x1000011f, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer addition |
| 107 | `0x5653db` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x5653db` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 109 | `0x5653db` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000011f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 110 | `0x5653de` | **INT_ADD** | `(unique, 0x10000123, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 111 | `0x5653de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x5653de` | **FLOAT_SUB** | `(unique, 0x1000005a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 113 | `0x5653de` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000123, 4)` | Type cast without changing bit representation |
| | | | | | |
| 114 | `0x5653e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x5653e1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000005a, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 116 | `0x5653e1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000005a, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 117 | `0x5653e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 118 | `0x5653e6` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 119 | `0x5653e9` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 120 | `0x5653eb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 121 | `0x5653ed` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 122 | `0x5653f0` | **CBRANCH** | `` | `(ram, 0x5653f5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 123 | `0x5653f2` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 124 | `0x5653f5` | **INT_ADD** | `(unique, 0x10000127, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 125 | `0x5653f5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x5653f5` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 127 | `0x5653f5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000127, 4)` | Type cast without changing bit representation |
| | | | | | |
| 128 | `0x5653f8` | **INT_ADD** | `(unique, 0x1000012b, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 129 | `0x5653f8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 130 | `0x5653f8` | **FLOAT_ADD** | `(unique, 0x1000006a, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 131 | `0x5653f8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x5653fb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 133 | `0x5653fb` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0xa900, 4), (unique, 0x1000006a, 4)` | Floating-point less-than-or-equal |
| 134 | `0x5653fb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 135 | `0x565403` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 136 | `0x565405` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 137 | `0x565407` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| | | | | | |
| 138 | `0x56540a` | **CBRANCH** | `` | `(ram, 0x56540f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 139 | `0x56540c` | **INT_ADD** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0x4, 4)` | Integer addition |
| | | | | | |
| 140 | `0x56540f` | **INT_ADD** | `(unique, 0x1000012f, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Integer addition |
| 141 | `0x56540f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x56540f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 143 | `0x56540f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000012f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 144 | `0x565412` | **INT_ADD** | `(unique, 0x10000133, 4)` | `(unique, 0x17200, 4), (const, 0x24, 4)` | Integer addition |
| 145 | `0x565412` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 146 | `0x565412` | **FLOAT_SUB** | `(unique, 0x10000082, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 147 | `0x565412` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000133, 4)` | Type cast without changing bit representation |
| | | | | | |
| 148 | `0x565415` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 149 | `0x565415` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000082, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 150 | `0x565415` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000082, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 151 | `0x565415` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 152 | `0x56541a` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 153 | `0x56541d` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 154 | `0x565423` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 155 | `0x56542b` | **INT_SLESS** | `(unique, 0x18900, 1)` | `(unique, 0x17100, 2), (stack, 0x14, 2)` | Signed integer less-than (<) |
| 156 | `0x56542b` | **CBRANCH** | `` | `(ram, 0x56543e, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 157 | `0x565431` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 158 | `0x565433` | **CBRANCH** | `` | `(ram, 0x56543b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x565435` | **INT_SEXT** | `(register, 0x0, 4)` | `(unique, 0x17100, 2)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 160 | `0x565438` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Integer multiplication |
| 161 | `0x565438` | **INT_ADD** | `(unique, 0x10000137, 4)` | `(stack, 0x18, 4), (unique, 0x6a00, 4)` | Integer addition |
| 162 | `0x565438` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 163 | `0x565438` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x240, 4)` | Indirect effect: value implicitly modified thro... |
| 164 | `0x565438` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000137, 4)` | Type cast without changing bit representation |
| | | | | | |
| 165 | `0x56543b` | **LOAD** | `(unique, 0xa200, 2)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 166 | `0x56543b` | **INT_ADD** | `(unique, 0xa200, 2)` | `(unique, 0xa200, 2), (const, 0x1, 2)` | Integer addition |
| 167 | `0x56543b` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0xa200, 2)` | Store value to memory address |
| 168 | `0x56543b` | **INDIRECT** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (const, 0x245, 4)` | Indirect effect: value implicitly modified thro... |
| 169 | `0x56543b` | **MULTIEQUAL** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2), (ram, 0xb7cd78, 2)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 170 | `0x565449` | **COPY** | `(ram, 0xb7cd78, 2)` | `(unique, 0x100000d2, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 171 | `0x56544a` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 172 | `0x56544a` | **COPY** | `(ram, 0xb7cd78, 2)` | `(ram, 0xb7cd78, 2)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |