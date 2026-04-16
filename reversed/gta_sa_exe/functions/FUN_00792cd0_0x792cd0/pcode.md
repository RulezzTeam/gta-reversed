# P-code Listing: `FUN_00792cd0`

> **Function:** `FUN_00792cd0` | **Entry:** `0x792cd0` | **Total ops:** 165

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
| bool | bool | — |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x792cd6` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x792cda` | **CBRANCH** | `` | `(ram, 0x792e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x792ce3` | **INT_ADD** | `(unique, 0x100000bd, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 3 | `0x792ce3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x792ce3` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 5 | `0x792ce3` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x792ce6` | **CBRANCH** | `` | `(ram, 0x792e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x792cef` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 8 | `0x792cf1` | **CBRANCH** | `` | `(ram, 0x792e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x792cf7` | **INT_ADD** | `(unique, 0x100000c1, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 10 | `0x792cf7` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x792cf7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer inequality comparison (!=) |
| 12 | `0x792cf7` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x792cfa` | **CBRANCH** | `` | `(ram, 0x792e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x792d00` | **INT_ADD** | `(unique, 0x100000c5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 15 | `0x792d00` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x792d00` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x792d03` | **INT_ADD** | `(unique, 0x100000c9, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 18 | `0x792d03` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x792d03` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x792d06` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Integer equality comparison (==) |
| | | | | | |
| 21 | `0x792d08` | **CBRANCH** | `` | `(ram, 0x792d14, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 22 | `0x792d0d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 23 | `0x792d0f` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 24 | `0x792d14` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 25 | `0x792d14` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000090, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 26 | `0x792d14` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000cd, 4)` | Load value from memory address |
| 27 | `0x792d14` | **PTRSUB** | `(unique, 0x10000090, 4)` | `(const, 0x0, 4), (const, 0x87ea88, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x792d14` | **CAST** | `(unique, 0x100000cd, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x792d1b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 30 | `0x792d1b` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000094, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 31 | `0x792d1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d1, 4)` | Load value from memory address |
| 32 | `0x792d1b` | **PTRSUB** | `(unique, 0x10000094, 4)` | `(const, 0x0, 4), (const, 0x87ea88, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x792d1b` | **CAST** | `(unique, 0x100000d1, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x792d24` | **INT_LESS** | `(unique, 0x17e00, 1)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Unsigned integer less-than (<) |
| 35 | `0x792d24` | **CBRANCH** | `` | `(ram, 0x792d28, 1), (unique, 0x17e00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x792d24` | **COPY** | `(unique, 0x100000b5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 37 | `0x792d26` | **COPY** | `(unique, 0x100000b9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x792d28` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 39 | `0x792d28` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000098, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 40 | `0x792d28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d5, 4)` | Load value from memory address |
| 41 | `0x792d28` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000b5, 4), (unique, 0x100000b9, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x792d28` | **PTRSUB** | `(unique, 0x10000098, 4)` | `(const, 0x0, 4), (const, 0x87ea8c, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x792d28` | **CAST** | `(unique, 0x100000d5, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 44 | `0x792d2f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x17200, 4), (const, 0x8, 4)` | Integer multiplication |
| 45 | `0x792d2f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000009c, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 46 | `0x792d2f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x100000d9, 4)` | Load value from memory address |
| 47 | `0x792d2f` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x17200, 4)` | Bitwise AND |
| 48 | `0x792d2f` | **PTRSUB** | `(unique, 0x1000009c, 4)` | `(const, 0x0, 4), (const, 0x87ea8c, 4)` | Pointer subtraction or struct field offset access |
| 49 | `0x792d2f` | **CAST** | `(unique, 0x100000d9, 4)` | `(unique, 0x6f00, 4)` | Type cast without changing bit representation |
| | | | | | |
| 50 | `0x792d36` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000020, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 51 | `0x792d36` | **INT_AND** | `(unique, 0x10000020, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Bitwise AND |
| | | | | | |
| 52 | `0x792d38` | **CBRANCH** | `` | `(ram, 0x792d45, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 53 | `0x792d3d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 54 | `0x792d40` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 55 | `0x792d45` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000024, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 56 | `0x792d45` | **INT_AND** | `(unique, 0x10000024, 4)` | `(register, 0x0, 4), (const, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 57 | `0x792d47` | **CBRANCH** | `` | `(ram, 0x792d98, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 58 | `0x792d49` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 59 | `0x792d4b` | **CBRANCH** | `` | `(ram, 0x792d8a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 60 | `0x792d4d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 61 | `0x792d4f` | **CBRANCH** | `` | `(ram, 0x792d7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 62 | `0x792d51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 63 | `0x792d54` | **CBRANCH** | `` | `(ram, 0x792d6e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 64 | `0x792d56` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 65 | `0x792d59` | **CBRANCH** | `` | `(ram, 0x792d64, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 66 | `0x792d5b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 67 | `0x792d5e` | **CBRANCH** | `` | `(ram, 0x792e81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 68 | `0x792d67` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x8, 4)` | Store value to memory address |
| | | | | | |
| 69 | `0x792d69` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 70 | `0x792d71` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x7, 4)` | Store value to memory address |
| | | | | | |
| 71 | `0x792d77` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 72 | `0x792d7f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x6, 4)` | Store value to memory address |
| | | | | | |
| 73 | `0x792d85` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 74 | `0x792d8d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x5, 4)` | Store value to memory address |
| | | | | | |
| 75 | `0x792d93` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 76 | `0x792d98` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000038, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 77 | `0x792d98` | **INT_AND** | `(unique, 0x10000038, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Bitwise AND |
| | | | | | |
| 78 | `0x792d9a` | **CBRANCH** | `` | `(ram, 0x792def, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 79 | `0x792d9c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 80 | `0x792d9e` | **CBRANCH** | `` | `(ram, 0x792de1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 81 | `0x792da0` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 82 | `0x792da2` | **CBRANCH** | `` | `(ram, 0x792dd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 83 | `0x792da4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 84 | `0x792da7` | **CBRANCH** | `` | `(ram, 0x792dc5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 85 | `0x792da9` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 86 | `0x792dac` | **CBRANCH** | `` | `(ram, 0x792db7, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 87 | `0x792dae` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 88 | `0x792db1` | **CBRANCH** | `` | `(ram, 0x792e81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 89 | `0x792dba` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x4, 4)` | Store value to memory address |
| | | | | | |
| 90 | `0x792dc0` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 91 | `0x792dc8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x3, 4)` | Store value to memory address |
| | | | | | |
| 92 | `0x792dce` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 93 | `0x792dd6` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x2, 4)` | Store value to memory address |
| | | | | | |
| 94 | `0x792ddc` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 95 | `0x792de4` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x1, 4)` | Store value to memory address |
| | | | | | |
| 96 | `0x792dea` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 97 | `0x792def` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x1000004c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 98 | `0x792def` | **INT_AND** | `(unique, 0x1000004c, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 99 | `0x792df1` | **CBRANCH** | `` | `(ram, 0x792e36, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 100 | `0x792df3` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 101 | `0x792df5` | **CBRANCH** | `` | `(ram, 0x792e2b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 102 | `0x792df7` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| | | | | | |
| 103 | `0x792df9` | **CBRANCH** | `` | `(ram, 0x792e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x792dfb` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x792dfe` | **CBRANCH** | `` | `(ram, 0x792e20, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x792e00` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer equality comparison (==) |
| | | | | | |
| 107 | `0x792e03` | **CBRANCH** | `` | `(ram, 0x792e15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 108 | `0x792e05` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer equality comparison (==) |
| | | | | | |
| 109 | `0x792e08` | **CBRANCH** | `` | `(ram, 0x792e81, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 110 | `0x792e0d` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xc, 4)` | Store value to memory address |
| | | | | | |
| 111 | `0x792e13` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 112 | `0x792e18` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xb, 4)` | Store value to memory address |
| | | | | | |
| 113 | `0x792e1e` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 114 | `0x792e23` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0xa, 4)` | Store value to memory address |
| | | | | | |
| 115 | `0x792e29` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 116 | `0x792e2e` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (const, 0x9, 4)` | Store value to memory address |
| | | | | | |
| 117 | `0x792e34` | **BRANCH** | `` | `(ram, 0x792e81, 1)` | Unconditional jump to target address |
| | | | | | |
| 118 | `0x792e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x10000060, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 119 | `0x792e36` | **INT_AND** | `(unique, 0x10000060, 4)` | `(register, 0x0, 4), (const, 0x10, 4)` | Bitwise AND |
| | | | | | |
| 120 | `0x792e38` | **CBRANCH** | `` | `(ram, 0x792e71, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 121 | `0x792e3a` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 122 | `0x792e3c` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 123 | `0x792e3c` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 124 | `0x792e40` | **CBRANCH** | `` | `(ram, 0x792e59, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 125 | `0x792e40` | **COPY** | `(unique, 0x100000a9, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 126 | `0x792e40` | **COPY** | `(unique, 0x100000b1, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 127 | `0x792e44` | **COPY** | `(unique, 0x100000a5, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 128 | `0x792e44` | **COPY** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 129 | `0x792e46` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xd, 4)` | Integer equality comparison (==) |
| 130 | `0x792e46` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x100000a5, 4), (unique, 0x100000a9, 4)` | SSA phi-node: merge values from multiple contro... |
| 131 | `0x792e46` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100000ad, 4), (unique, 0x100000b1, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 132 | `0x792e49` | **CBRANCH** | `` | `(ram, 0x792e7c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 133 | `0x792e4b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0xf, 4)` | Integer equality comparison (==) |
| | | | | | |
| 134 | `0x792e4e` | **CBRANCH** | `` | `(ram, 0x792e5d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 135 | `0x792e52` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xe, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 136 | `0x792e52` | **CBRANCH** | `` | `(ram, 0x792e6b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 137 | `0x792e54` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x0, 4), (const, 0x13, 4)` | Produce signed borrow flag from subtraction |
| 138 | `0x792e54` | **INT_ADD** | `(unique, 0x66300, 4)` | `(register, 0x0, 4), (unique, 0x10000080, 4)` | Integer addition |
| 139 | `0x792e54` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x66300, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 140 | `0x792e54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 141 | `0x792e54` | **COPY** | `(unique, 0x10000070, 4)` | `(const, 0xffffffed, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 142 | `0x792e57` | **BRANCH** | `` | `(ram, 0x792e69, 1)` | Unconditional jump to target address |
| | | | | | |
| 143 | `0x792e5d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x14, 4)` | Integer equality comparison (==) |
| | | | | | |
| 144 | `0x792e60` | **CBRANCH** | `` | `(ram, 0x792e6b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 145 | `0x792e64` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x13, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 146 | `0x792e64` | **CBRANCH** | `` | `(ram, 0x792e6b, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 147 | `0x792e66` | **INT_SBORROW** | `(register, 0x20b, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Produce signed borrow flag from subtraction |
| 148 | `0x792e66` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer equality comparison (==) |
| 149 | `0x792e66` | **COPY** | `(unique, 0x1000007c, 4)` | `(const, 0xffffffe8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 150 | `0x792e69` | **INT_NOTEQUAL** | `(unique, 0x18a00, 1)` | `(register, 0x20b, 1), (register, 0x207, 1)` | Integer inequality comparison (!=) |
| 151 | `0x792e69` | **BOOL_OR** | `(unique, 0x18c00, 1)` | `(register, 0x206, 1), (unique, 0x18a00, 1)` | Boolean OR |
| 152 | `0x792e69` | **CBRANCH** | `` | `(ram, 0x792e7c, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| 153 | `0x792e69` | **MULTIEQUAL** | `(register, 0x206, 1)` | `(register, 0x206, 1), (register, 0x206, 1)` | SSA phi-node: merge values from multiple contro... |
| 154 | `0x792e69` | **MULTIEQUAL** | `(register, 0x20b, 1)` | `(register, 0x20b, 1), (register, 0x20b, 1)` | SSA phi-node: merge values from multiple contro... |
| 155 | `0x792e69` | **MULTIEQUAL** | `(unique, 0x10000080, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000007c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 156 | `0x792e6b` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 157 | `0x792e6c` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 158 | `0x792e6f` | **CBRANCH** | `` | `(ram, 0x792e3c, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 159 | `0x792e71` | **COPY** | `(register, 0x0, 4)` | `(const, 0x80004005, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 160 | `0x792e76` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 161 | `0x792e79` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 162 | `0x792e7f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (register, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 163 | `0x792e81` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 164 | `0x792e83` | **BRANCH** | `` | `(ram, 0x792e76, 1)` | Unconditional jump to target address |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CAST** | Type cast without changing bit representation |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_AND** | Bitwise AND |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_SBORROW** | Produce signed borrow flag from subtraction |
| **BOOL_OR** | Boolean OR |
| **RETURN** | Return from current function |