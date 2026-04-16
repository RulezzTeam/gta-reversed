# P-code Listing: `FUN_00412c70`

> **Function:** `FUN_00412c70` | **Entry:** `0x412c70` | **Total ops:** 688

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| uint | uint | — |
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x412c7c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x412c7c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x412c80` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 3 | `0x412c80` | **FLOAT_SUB** | `(unique, 0x1000000c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 4 | `0x412c8a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x412c8a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x412c8d` | **INT_AND** | `(register, 0x8, 4)` | `(unique, 0x1000054a, 4), (const, 0xbfffffff, 4)` | Bitwise AND |
| 7 | `0x412c8d` | **CAST** | `(unique, 0x1000054a, 4)` | `(unique, 0x1000000c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x412c93` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x412c93` | **FLOAT_SUB** | `(unique, 0x1000001c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 10 | `0x412c93` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x412c9a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x412c9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x412c9d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 14 | `0x412c9d` | **FLOAT_SUB** | `(unique, 0x10000028, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 15 | `0x412c9d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x412ca4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 17 | `0x412ca6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 18 | `0x412ca6` | **FLOAT_SUB** | `(unique, 0x10000034, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x412cb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x412cb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x412cb3` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x1000054e, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 22 | `0x412cb3` | **CAST** | `(unique, 0x1000054e, 4)` | `(unique, 0x10000034, 4)` | Type cast without changing bit representation |
| | | | | | |
| 23 | `0x412cb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x412cb5` | **FLOAT_SUB** | `(unique, 0x10000040, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x412cb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x412cb8` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 27 | `0x412cba` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 28 | `0x412cc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x412cc0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x412cc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x412cc7` | **FLOAT_SUB** | `(unique, 0x1000004c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 32 | `0x412cc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x412cca` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000552, 4), (const, 0x9fffffff, 4)` | Bitwise AND |
| 34 | `0x412cca` | **CAST** | `(unique, 0x10000552, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x412ccf` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 36 | `0x412cd9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x412cd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 38 | `0x412cdc` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000556, 4), (const, 0x8fffffff, 4)` | Bitwise AND |
| 39 | `0x412cdc` | **CAST** | `(unique, 0x10000556, 4)` | `(unique, 0x1000001c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 40 | `0x412ce1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x412ce1` | **FLOAT_SUB** | `(unique, 0x10000058, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 42 | `0x412ce1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x412ce4` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 44 | `0x412ce6` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 45 | `0x412cf0` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000055a, 4), (const, 0x87ffffff, 4)` | Bitwise AND |
| 46 | `0x412cf0` | **CAST** | `(unique, 0x1000055a, 4)` | `(unique, 0x1000004c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 47 | `0x412cf5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x412cf5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x412cf8` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 50 | `0x412cfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 51 | `0x412cfa` | **FLOAT_SUB** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 52 | `0x412cfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x412cfd` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 54 | `0x412d03` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x1000055e, 4), (const, 0x83ffffff, 4)` | Bitwise AND |
| 55 | `0x412d03` | **CAST** | `(unique, 0x1000055e, 4)` | `(unique, 0x10000028, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x412d0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x412d0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x412d0f` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 59 | `0x412d11` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 60 | `0x412d11` | **FLOAT_SUB** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 61 | `0x412d11` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x412d14` | **INT_OR** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise OR |
| | | | | | |
| 63 | `0x412d1a` | **INT_AND** | `(register, 0x0, 4)` | `(unique, 0x10000562, 4), (const, 0xbfffffff, 4)` | Bitwise AND |
| 64 | `0x412d1a` | **CAST** | `(unique, 0x10000562, 4)` | `(unique, 0x10000058, 4)` | Type cast without changing bit representation |
| | | | | | |
| 65 | `0x412d23` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 66 | `0x412d23` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x412d26` | **INT_RIGHT** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 68 | `0x412d29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 69 | `0x412d29` | **FLOAT_SUB** | `(unique, 0x1000007c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 70 | `0x412d33` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 71 | `0x412d33` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 72 | `0x412d36` | **INT_RIGHT** | `(register, 0x1c, 4)` | `(unique, 0x10000566, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 73 | `0x412d36` | **CAST** | `(unique, 0x10000566, 4)` | `(unique, 0x1000007c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 74 | `0x412d38` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 75 | `0x412d38` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 76 | `0x412d38` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 77 | `0x412d3b` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 78 | `0x412d3d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 79 | `0x412d43` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 80 | `0x412d43` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 81 | `0x412d4a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x412d4a` | **FLOAT_SUB** | `(unique, 0x10000094, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 83 | `0x412d4a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 84 | `0x412d4d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x1000056a, 4), (const, 0x9fffffff, 4)` | Bitwise AND |
| 85 | `0x412d4d` | **CAST** | `(unique, 0x1000056a, 4)` | `(unique, 0x10000088, 4)` | Type cast without changing bit representation |
| | | | | | |
| 86 | `0x412d53` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 87 | `0x412d5d` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 88 | `0x412d5f` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x1000056e, 4), (const, 0x8fffffff, 4)` | Bitwise AND |
| 89 | `0x412d5f` | **CAST** | `(unique, 0x1000056e, 4)` | `(unique, 0x10000064, 4)` | Type cast without changing bit representation |
| | | | | | |
| 90 | `0x412d65` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 91 | `0x412d6b` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 92 | `0x412d6d` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000572, 4), (const, 0x87ffffff, 4)` | Bitwise AND |
| 93 | `0x412d6d` | **CAST** | `(unique, 0x10000572, 4)` | `(unique, 0x10000094, 4)` | Type cast without changing bit representation |
| | | | | | |
| 94 | `0x412d73` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 95 | `0x412d79` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 96 | `0x412d7b` | **INT_AND** | `(register, 0x1c, 4)` | `(unique, 0x10000576, 4), (const, 0x83ffffff, 4)` | Bitwise AND |
| 97 | `0x412d7b` | **CAST** | `(unique, 0x10000576, 4)` | `(unique, 0x10000070, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x412d81` | **INT_OR** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x1c, 4)` | Bitwise OR |
| | | | | | |
| 99 | `0x412d83` | **INT_RIGHT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 100 | `0x412d86` | **INT_RIGHT** | `(unique, 0xae400, 4)` | `(unique, 0x1000009c, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x412d86` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0xae400, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 102 | `0x412d86` | **INT_AND** | `(unique, 0x1000009c, 4)` | `(register, 0x8, 4), (register, 0x0, 4)` | Bitwise AND |
| | | | | | |
| 103 | `0x412d88` | **CBRANCH** | `` | `(ram, 0x41305d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 104 | `0x412d90` | **INT_MULT** | `(register, 0x1c, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Integer multiplication |
| | | | | | |
| 105 | `0x412d93` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 106 | `0x412d95` | **CBRANCH** | `` | `(ram, 0x413055, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 107 | `0x412d9b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 108 | `0x412d9b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 109 | `0x412d9e` | **INT_RIGHT** | `(register, 0x0, 4)` | `(unique, 0x100000b4, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x412d9e` | **INT_OR** | `(unique, 0x100000b4, 4)` | `(register, 0x0, 4), (register, 0x8, 4)` | Bitwise OR |
| | | | | | |
| 111 | `0x412da0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 112 | `0x412da0` | **FLOAT_SUB** | `(unique, 0x100000ac, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 113 | `0x412da4` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x100000b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 114 | `0x412da4` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x100000bc, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 115 | `0x412da4` | **INT_AND** | `(unique, 0x100000b8, 4)` | `(register, 0x0, 4), (const, 0x3, 4)` | Bitwise AND |
| 116 | `0x412da4` | **SUBPIECE** | `(unique, 0x100000bc, 1)` | `(unique, 0x10000542, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 117 | `0x412da4` | **INT_RIGHT** | `(unique, 0x10000542, 4)` | `(unique, 0x100000b4, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 118 | `0x412dab` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 119 | `0x412dab` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 120 | `0x412dae` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x412dae` | **FLOAT_SUB** | `(unique, 0x100000c1, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 122 | `0x412dae` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 123 | `0x412db5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 124 | `0x412db5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 125 | `0x412db8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 126 | `0x412db8` | **FLOAT_SUB** | `(unique, 0x100000cd, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 127 | `0x412db8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 128 | `0x412dbf` | **CBRANCH** | `` | `(ram, 0x412e9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 129 | `0x412dbf` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x100000bc, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 130 | `0x412dc5` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x1, 1)` | Bitwise AND |
| 131 | `0x412dc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 132 | `0x412dce` | **FLOAT_DIV** | `(unique, 0x100000da, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000ac, 4)` | Floating-point division |
| | | | | | |
| 133 | `0x412dd6` | **CBRANCH** | `` | `(ram, 0x412e3a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 134 | `0x412ddc` | **FLOAT_MULT** | `(unique, 0x100000e6, 4)` | `(unique, 0x10000034, 4), (unique, 0x100000da, 4)` | Floating-point multiplication |
| | | | | | |
| 135 | `0x412de0` | **FLOAT_NEG** | `(unique, 0x100000ea, 4)` | `(unique, 0x100000e6, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 136 | `0x412de6` | **FLOAT_MULT** | `(unique, 0x100000f2, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100000ea, 4)` | Floating-point multiplication |
| | | | | | |
| 137 | `0x412de8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 138 | `0x412de8` | **FLOAT_ADD** | `(unique, 0x1000010e, 4)` | `(unique, 0x100000f2, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 139 | `0x412de8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 140 | `0x412df3` | **FLOAT_MULT** | `(unique, 0x100000fe, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100000ea, 4)` | Floating-point multiplication |
| | | | | | |
| 141 | `0x412df5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 142 | `0x412df5` | **FLOAT_ADD** | `(unique, 0x10000102, 4)` | `(unique, 0x100000fe, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 143 | `0x412df5` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 144 | `0x412e02` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 145 | `0x412e02` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000010e, 4)` | Test whether floating-point value is NaN |
| 146 | `0x412e02` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 147 | `0x412e02` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 148 | `0x412e02` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 149 | `0x412e02` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000010e, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 150 | `0x412e02` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000421, 2), (const, 0x8, 4)` | Left bit shift |
| 151 | `0x412e02` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 152 | `0x412e02` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 153 | `0x412e02` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 154 | `0x412e02` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x412e02` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 156 | `0x412e02` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 157 | `0x412e02` | **INT_ZEXT** | `(unique, 0x10000421, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x412e02` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 159 | `0x412e05` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000057a, 2)` | Zero-extend integer to a larger bit-width |
| 160 | `0x412e05` | **CAST** | `(unique, 0x1000057a, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 161 | `0x412e07` | **INT_EQUAL** | `(unique, 0x10000380, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 162 | `0x412e0a` | **CBRANCH** | `` | `(ram, 0x412e3a, 1), (unique, 0x1000043c, 1)` | Conditional branch based on boolean condition |
| 163 | `0x412e0a` | **BOOL_AND** | `(unique, 0x1000043c, 1)` | `(unique, 0x1000043d, 1), (unique, 0x10000380, 1)` | Boolean AND |
| 164 | `0x412e0a` | **BOOL_NEGATE** | `(unique, 0x1000043d, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 165 | `0x412e10` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 166 | `0x412e10` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x1000010e, 4)` | Test whether floating-point value is NaN |
| 167 | `0x412e10` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 168 | `0x412e10` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 169 | `0x412e10` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000010e, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 170 | `0x412e10` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x1000010e, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 171 | `0x412e10` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 172 | `0x412e10` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 173 | `0x412e10` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x412e10` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 175 | `0x412e10` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 176 | `0x412e10` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 177 | `0x412e10` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 178 | `0x412e10` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 179 | `0x412e10` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 180 | `0x412e13` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000057c, 2)` | Zero-extend integer to a larger bit-width |
| 181 | `0x412e13` | **CAST** | `(unique, 0x1000057c, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 182 | `0x412e18` | **CBRANCH** | `` | `(ram, 0x412e3a, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 183 | `0x412e1e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 184 | `0x412e1e` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000102, 4)` | Test whether floating-point value is NaN |
| 185 | `0x412e1e` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 186 | `0x412e1e` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 187 | `0x412e1e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 188 | `0x412e1e` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000102, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 189 | `0x412e1e` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000423, 2), (const, 0x8, 4)` | Left bit shift |
| 190 | `0x412e1e` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 191 | `0x412e1e` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 192 | `0x412e1e` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 193 | `0x412e1e` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x412e1e` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 195 | `0x412e1e` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 196 | `0x412e1e` | **INT_ZEXT** | `(unique, 0x10000423, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x412e1e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 198 | `0x412e21` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000057e, 2)` | Zero-extend integer to a larger bit-width |
| 199 | `0x412e21` | **CAST** | `(unique, 0x1000057e, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 200 | `0x412e23` | **INT_EQUAL** | `(unique, 0x1000038c, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 201 | `0x412e26` | **CBRANCH** | `` | `(ram, 0x412e3a, 1), (unique, 0x10000440, 1)` | Conditional branch based on boolean condition |
| 202 | `0x412e26` | **BOOL_AND** | `(unique, 0x10000440, 1)` | `(unique, 0x10000441, 1), (unique, 0x1000038c, 1)` | Boolean AND |
| 203 | `0x412e26` | **BOOL_NEGATE** | `(unique, 0x10000441, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 204 | `0x412e2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 205 | `0x412e2c` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000102, 4)` | Test whether floating-point value is NaN |
| 206 | `0x412e2c` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 207 | `0x412e2c` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 208 | `0x412e2c` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000102, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 209 | `0x412e2c` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000102, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 210 | `0x412e2c` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 211 | `0x412e2c` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 212 | `0x412e2c` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 213 | `0x412e2c` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 214 | `0x412e2c` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 215 | `0x412e2c` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 216 | `0x412e2c` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 217 | `0x412e2c` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 218 | `0x412e2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 219 | `0x412e2f` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000580, 2)` | Zero-extend integer to a larger bit-width |
| 220 | `0x412e2f` | **CAST** | `(unique, 0x10000580, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 221 | `0x412e34` | **CBRANCH** | `` | `(ram, 0x413055, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 222 | `0x412e3a` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x2, 1)` | Bitwise AND |
| 223 | `0x412e3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 224 | `0x412e3a` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 225 | `0x412e3d` | **CBRANCH** | `` | `(ram, 0x412e9f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 226 | `0x412e43` | **FLOAT_MULT** | `(unique, 0x1000014c, 4)` | `(unique, 0x1000000c, 4), (unique, 0x100000da, 4)` | Floating-point multiplication |
| | | | | | |
| 227 | `0x412e4b` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x100000c1, 4), (unique, 0x1000014c, 4)` | Floating-point multiplication |
| | | | | | |
| 228 | `0x412e4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 229 | `0x412e4d` | **FLOAT_ADD** | `(unique, 0x10000170, 4)` | `(unique, 0x10000154, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 230 | `0x412e4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 231 | `0x412e58` | **FLOAT_MULT** | `(unique, 0x10000160, 4)` | `(unique, 0x100000cd, 4), (unique, 0x1000014c, 4)` | Floating-point multiplication |
| | | | | | |
| 232 | `0x412e5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 233 | `0x412e5a` | **FLOAT_ADD** | `(unique, 0x10000164, 4)` | `(unique, 0x10000160, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 234 | `0x412e5a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 235 | `0x412e67` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 236 | `0x412e67` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000170, 4)` | Test whether floating-point value is NaN |
| 237 | `0x412e67` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 238 | `0x412e67` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 239 | `0x412e67` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000170, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 240 | `0x412e67` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000170, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 241 | `0x412e67` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000425, 2), (const, 0x8, 4)` | Left bit shift |
| 242 | `0x412e67` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 243 | `0x412e67` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 244 | `0x412e67` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 245 | `0x412e67` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 246 | `0x412e67` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 247 | `0x412e67` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 248 | `0x412e67` | **INT_ZEXT** | `(unique, 0x10000425, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 249 | `0x412e67` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 250 | `0x412e6a` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000582, 2)` | Zero-extend integer to a larger bit-width |
| 251 | `0x412e6a` | **CAST** | `(unique, 0x10000582, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 252 | `0x412e6c` | **INT_EQUAL** | `(unique, 0x10000398, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 253 | `0x412e6f` | **CBRANCH** | `` | `(ram, 0x412e9f, 1), (unique, 0x10000444, 1)` | Conditional branch based on boolean condition |
| 254 | `0x412e6f` | **BOOL_AND** | `(unique, 0x10000444, 1)` | `(unique, 0x10000445, 1), (unique, 0x10000398, 1)` | Boolean AND |
| 255 | `0x412e6f` | **BOOL_NEGATE** | `(unique, 0x10000445, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 256 | `0x412e75` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 257 | `0x412e75` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000170, 4)` | Test whether floating-point value is NaN |
| 258 | `0x412e75` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 259 | `0x412e75` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 260 | `0x412e75` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000170, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 261 | `0x412e75` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000170, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 262 | `0x412e75` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 263 | `0x412e75` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 264 | `0x412e75` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 265 | `0x412e75` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 266 | `0x412e75` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 267 | `0x412e75` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 268 | `0x412e75` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 269 | `0x412e75` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 270 | `0x412e75` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 271 | `0x412e78` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000584, 2)` | Zero-extend integer to a larger bit-width |
| 272 | `0x412e78` | **CAST** | `(unique, 0x10000584, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 273 | `0x412e7d` | **CBRANCH** | `` | `(ram, 0x412e9f, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 274 | `0x412e83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 275 | `0x412e83` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000164, 4)` | Test whether floating-point value is NaN |
| 276 | `0x412e83` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 277 | `0x412e83` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 278 | `0x412e83` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000164, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 279 | `0x412e83` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000164, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 280 | `0x412e83` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000427, 2), (const, 0x8, 4)` | Left bit shift |
| 281 | `0x412e83` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 282 | `0x412e83` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 283 | `0x412e83` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 284 | `0x412e83` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 285 | `0x412e83` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 286 | `0x412e83` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 287 | `0x412e83` | **INT_ZEXT** | `(unique, 0x10000427, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 288 | `0x412e83` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 289 | `0x412e86` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000586, 2)` | Zero-extend integer to a larger bit-width |
| 290 | `0x412e86` | **CAST** | `(unique, 0x10000586, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 291 | `0x412e88` | **INT_EQUAL** | `(unique, 0x100003a4, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 292 | `0x412e8b` | **CBRANCH** | `` | `(ram, 0x412e9f, 1), (unique, 0x10000448, 1)` | Conditional branch based on boolean condition |
| 293 | `0x412e8b` | **BOOL_AND** | `(unique, 0x10000448, 1)` | `(unique, 0x10000449, 1), (unique, 0x100003a4, 1)` | Boolean AND |
| 294 | `0x412e8b` | **BOOL_NEGATE** | `(unique, 0x10000449, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 295 | `0x412e91` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 296 | `0x412e91` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000164, 4)` | Test whether floating-point value is NaN |
| 297 | `0x412e91` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 298 | `0x412e91` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 299 | `0x412e91` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000164, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 300 | `0x412e91` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000164, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 301 | `0x412e91` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 302 | `0x412e91` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 303 | `0x412e91` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 304 | `0x412e91` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 305 | `0x412e91` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 306 | `0x412e91` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 307 | `0x412e91` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 308 | `0x412e91` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 309 | `0x412e91` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 310 | `0x412e94` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000588, 2)` | Zero-extend integer to a larger bit-width |
| 311 | `0x412e94` | **CAST** | `(unique, 0x10000588, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 312 | `0x412e99` | **CBRANCH** | `` | `(ram, 0x413055, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 313 | `0x412e9f` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0xc, 1)` | Bitwise AND |
| 314 | `0x412e9f` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 315 | `0x412e9f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 316 | `0x412ea2` | **CBRANCH** | `` | `(ram, 0x412f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 317 | `0x412ea2` | **INT_RIGHT** | `(register, 0x8, 1)` | `(unique, 0x100000bc, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 318 | `0x412ea8` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x4, 1)` | Bitwise AND |
| 319 | `0x412ea8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 320 | `0x412eb1` | **FLOAT_DIV** | `(unique, 0x100001b5, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000c1, 4)` | Floating-point division |
| | | | | | |
| 321 | `0x412eb9` | **CBRANCH** | `` | `(ram, 0x412f1b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 322 | `0x412ebf` | **FLOAT_MULT** | `(unique, 0x100001c1, 4)` | `(unique, 0x10000040, 4), (unique, 0x100001b5, 4)` | Floating-point multiplication |
| | | | | | |
| 323 | `0x412ec3` | **FLOAT_NEG** | `(unique, 0x100001c5, 4)` | `(unique, 0x100001c1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 324 | `0x412ec9` | **FLOAT_MULT** | `(unique, 0x100001cd, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100001c5, 4)` | Floating-point multiplication |
| | | | | | |
| 325 | `0x412ecb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 326 | `0x412ecb` | **FLOAT_ADD** | `(unique, 0x100001e9, 4)` | `(unique, 0x100001cd, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 327 | `0x412ed5` | **FLOAT_MULT** | `(unique, 0x100001d9, 4)` | `(unique, 0x100000cd, 4), (unique, 0x100001c5, 4)` | Floating-point multiplication |
| | | | | | |
| 328 | `0x412ed7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 329 | `0x412ed7` | **FLOAT_ADD** | `(unique, 0x100001dd, 4)` | `(unique, 0x100001d9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 330 | `0x412ed7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 331 | `0x412ee4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 332 | `0x412ee4` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001e9, 4)` | Test whether floating-point value is NaN |
| 333 | `0x412ee4` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 334 | `0x412ee4` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 335 | `0x412ee4` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 336 | `0x412ee4` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001e9, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 337 | `0x412ee4` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000429, 2), (const, 0x8, 4)` | Left bit shift |
| 338 | `0x412ee4` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 339 | `0x412ee4` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 340 | `0x412ee4` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 341 | `0x412ee4` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 342 | `0x412ee4` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 343 | `0x412ee4` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 344 | `0x412ee4` | **INT_ZEXT** | `(unique, 0x10000429, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 345 | `0x412ee6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000058a, 2)` | Zero-extend integer to a larger bit-width |
| 346 | `0x412ee6` | **CAST** | `(unique, 0x1000058a, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 347 | `0x412ee8` | **INT_EQUAL** | `(unique, 0x100003b0, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 348 | `0x412eeb` | **CBRANCH** | `` | `(ram, 0x412f1b, 1), (unique, 0x1000044d, 1)` | Conditional branch based on boolean condition |
| 349 | `0x412eeb` | **BOOL_AND** | `(unique, 0x1000044d, 1)` | `(unique, 0x1000044e, 1), (unique, 0x100003b0, 1)` | Boolean AND |
| 350 | `0x412eeb` | **BOOL_NEGATE** | `(unique, 0x1000044e, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 351 | `0x412ef1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 352 | `0x412ef1` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001e9, 4)` | Test whether floating-point value is NaN |
| 353 | `0x412ef1` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 354 | `0x412ef1` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 355 | `0x412ef1` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001e9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 356 | `0x412ef1` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001e9, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 357 | `0x412ef1` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 358 | `0x412ef1` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 359 | `0x412ef1` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x412ef1` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 361 | `0x412ef1` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 362 | `0x412ef1` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 363 | `0x412ef1` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 364 | `0x412ef1` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 365 | `0x412ef1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 366 | `0x412ef4` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000058c, 2)` | Zero-extend integer to a larger bit-width |
| 367 | `0x412ef4` | **CAST** | `(unique, 0x1000058c, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 368 | `0x412ef9` | **CBRANCH** | `` | `(ram, 0x412f1b, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 369 | `0x412eff` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 370 | `0x412eff` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001dd, 4)` | Test whether floating-point value is NaN |
| 371 | `0x412eff` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 372 | `0x412eff` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 373 | `0x412eff` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 374 | `0x412eff` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001dd, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 375 | `0x412eff` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000042b, 2), (const, 0x8, 4)` | Left bit shift |
| 376 | `0x412eff` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 377 | `0x412eff` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 378 | `0x412eff` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 379 | `0x412eff` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 380 | `0x412eff` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 381 | `0x412eff` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 382 | `0x412eff` | **INT_ZEXT** | `(unique, 0x1000042b, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 383 | `0x412eff` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 384 | `0x412f02` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000058e, 2)` | Zero-extend integer to a larger bit-width |
| 385 | `0x412f02` | **CAST** | `(unique, 0x1000058e, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 386 | `0x412f04` | **INT_EQUAL** | `(unique, 0x100003bc, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 387 | `0x412f07` | **CBRANCH** | `` | `(ram, 0x412f1b, 1), (unique, 0x10000451, 1)` | Conditional branch based on boolean condition |
| 388 | `0x412f07` | **BOOL_AND** | `(unique, 0x10000451, 1)` | `(unique, 0x10000452, 1), (unique, 0x100003bc, 1)` | Boolean AND |
| 389 | `0x412f07` | **BOOL_NEGATE** | `(unique, 0x10000452, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 390 | `0x412f0d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 391 | `0x412f0d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100001dd, 4)` | Test whether floating-point value is NaN |
| 392 | `0x412f0d` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 393 | `0x412f0d` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 394 | `0x412f0d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100001dd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 395 | `0x412f0d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100001dd, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 396 | `0x412f0d` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 397 | `0x412f0d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 398 | `0x412f0d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 399 | `0x412f0d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 400 | `0x412f0d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 401 | `0x412f0d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 402 | `0x412f0d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 403 | `0x412f0d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 404 | `0x412f0d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 405 | `0x412f10` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000590, 2)` | Zero-extend integer to a larger bit-width |
| 406 | `0x412f10` | **CAST** | `(unique, 0x10000590, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 407 | `0x412f15` | **CBRANCH** | `` | `(ram, 0x413055, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 408 | `0x412f1b` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x8, 1)` | Bitwise AND |
| 409 | `0x412f1b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 410 | `0x412f1b` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 411 | `0x412f1e` | **CBRANCH** | `` | `(ram, 0x412f7e, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 412 | `0x412f24` | **FLOAT_MULT** | `(unique, 0x1000022d, 4)` | `(unique, 0x1000001c, 4), (unique, 0x100001b5, 4)` | Floating-point multiplication |
| | | | | | |
| 413 | `0x412f2c` | **FLOAT_MULT** | `(unique, 0x10000235, 4)` | `(unique, 0x100000ac, 4), (unique, 0x1000022d, 4)` | Floating-point multiplication |
| | | | | | |
| 414 | `0x412f2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 415 | `0x412f2e` | **FLOAT_ADD** | `(unique, 0x10000251, 4)` | `(unique, 0x10000235, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 416 | `0x412f38` | **FLOAT_MULT** | `(unique, 0x10000241, 4)` | `(unique, 0x100000cd, 4), (unique, 0x1000022d, 4)` | Floating-point multiplication |
| | | | | | |
| 417 | `0x412f3a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 418 | `0x412f3a` | **FLOAT_ADD** | `(unique, 0x10000245, 4)` | `(unique, 0x10000241, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 419 | `0x412f3a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 420 | `0x412f47` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 421 | `0x412f47` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000251, 4)` | Test whether floating-point value is NaN |
| 422 | `0x412f47` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 423 | `0x412f47` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 424 | `0x412f47` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 425 | `0x412f47` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 426 | `0x412f47` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000042d, 2), (const, 0x8, 4)` | Left bit shift |
| 427 | `0x412f47` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 428 | `0x412f47` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 429 | `0x412f47` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 430 | `0x412f47` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 431 | `0x412f47` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 432 | `0x412f47` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 433 | `0x412f47` | **INT_ZEXT** | `(unique, 0x1000042d, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 434 | `0x412f49` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000592, 2)` | Zero-extend integer to a larger bit-width |
| 435 | `0x412f49` | **CAST** | `(unique, 0x10000592, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 436 | `0x412f4b` | **INT_EQUAL** | `(unique, 0x100003c8, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 437 | `0x412f4e` | **CBRANCH** | `` | `(ram, 0x412f7e, 1), (unique, 0x10000455, 1)` | Conditional branch based on boolean condition |
| 438 | `0x412f4e` | **BOOL_AND** | `(unique, 0x10000455, 1)` | `(unique, 0x10000456, 1), (unique, 0x100003c8, 1)` | Boolean AND |
| 439 | `0x412f4e` | **BOOL_NEGATE** | `(unique, 0x10000456, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 440 | `0x412f54` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 441 | `0x412f54` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000251, 4)` | Test whether floating-point value is NaN |
| 442 | `0x412f54` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 443 | `0x412f54` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 444 | `0x412f54` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 445 | `0x412f54` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000251, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 446 | `0x412f54` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 447 | `0x412f54` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 448 | `0x412f54` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x412f54` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 450 | `0x412f54` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 451 | `0x412f54` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 452 | `0x412f54` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 453 | `0x412f54` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 454 | `0x412f54` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 455 | `0x412f57` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000594, 2)` | Zero-extend integer to a larger bit-width |
| 456 | `0x412f57` | **CAST** | `(unique, 0x10000594, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 457 | `0x412f5c` | **CBRANCH** | `` | `(ram, 0x412f7e, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 458 | `0x412f62` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 459 | `0x412f62` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000245, 4)` | Test whether floating-point value is NaN |
| 460 | `0x412f62` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 461 | `0x412f62` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 462 | `0x412f62` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000245, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 463 | `0x412f62` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000245, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 464 | `0x412f62` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000042f, 2), (const, 0x8, 4)` | Left bit shift |
| 465 | `0x412f62` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 466 | `0x412f62` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 467 | `0x412f62` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 468 | `0x412f62` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 469 | `0x412f62` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 470 | `0x412f62` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 471 | `0x412f62` | **INT_ZEXT** | `(unique, 0x1000042f, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 472 | `0x412f62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 473 | `0x412f65` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000596, 2)` | Zero-extend integer to a larger bit-width |
| 474 | `0x412f65` | **CAST** | `(unique, 0x10000596, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 475 | `0x412f67` | **INT_EQUAL** | `(unique, 0x100003d4, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 476 | `0x412f6a` | **CBRANCH** | `` | `(ram, 0x412f7e, 1), (unique, 0x10000459, 1)` | Conditional branch based on boolean condition |
| 477 | `0x412f6a` | **BOOL_AND** | `(unique, 0x10000459, 1)` | `(unique, 0x1000045a, 1), (unique, 0x100003d4, 1)` | Boolean AND |
| 478 | `0x412f6a` | **BOOL_NEGATE** | `(unique, 0x1000045a, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 479 | `0x412f70` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 480 | `0x412f70` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000245, 4)` | Test whether floating-point value is NaN |
| 481 | `0x412f70` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 482 | `0x412f70` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 483 | `0x412f70` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000245, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 484 | `0x412f70` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000245, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 485 | `0x412f70` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 486 | `0x412f70` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 487 | `0x412f70` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 488 | `0x412f70` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 489 | `0x412f70` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 490 | `0x412f70` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 491 | `0x412f70` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 492 | `0x412f70` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 493 | `0x412f70` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 494 | `0x412f73` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x10000598, 2)` | Zero-extend integer to a larger bit-width |
| 495 | `0x412f73` | **CAST** | `(unique, 0x10000598, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 496 | `0x412f78` | **CBRANCH** | `` | `(ram, 0x413055, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 497 | `0x412f7e` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x30, 1)` | Bitwise AND |
| 498 | `0x412f7e` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 499 | `0x412f7e` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 500 | `0x412f81` | **CBRANCH** | `` | `(ram, 0x41305d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 501 | `0x412f87` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x10, 1)` | Bitwise AND |
| 502 | `0x412f87` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 503 | `0x412f90` | **FLOAT_DIV** | `(unique, 0x10000295, 4)` | `(const, 0x3f800000, 4), (unique, 0x100000cd, 4)` | Floating-point division |
| | | | | | |
| 504 | `0x412f98` | **CBRANCH** | `` | `(ram, 0x412ff6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 505 | `0x412f9e` | **FLOAT_MULT** | `(unique, 0x100002a1, 4)` | `(unique, 0x1000004c, 4), (unique, 0x10000295, 4)` | Floating-point multiplication |
| | | | | | |
| 506 | `0x412fa2` | **FLOAT_NEG** | `(unique, 0x100002a5, 4)` | `(unique, 0x100002a1, 4)` | Floating-point negation (unary minus) |
| | | | | | |
| 507 | `0x412fa8` | **FLOAT_MULT** | `(unique, 0x100002ad, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100002a5, 4)` | Floating-point multiplication |
| | | | | | |
| 508 | `0x412faa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 509 | `0x412faa` | **FLOAT_ADD** | `(unique, 0x100002c9, 4)` | `(unique, 0x100002ad, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 510 | `0x412fb4` | **FLOAT_MULT** | `(unique, 0x100002b9, 4)` | `(unique, 0x100000c1, 4), (unique, 0x100002a5, 4)` | Floating-point multiplication |
| | | | | | |
| 511 | `0x412fb6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 512 | `0x412fb6` | **FLOAT_ADD** | `(unique, 0x100002bd, 4)` | `(unique, 0x100002b9, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 513 | `0x412fb6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 514 | `0x412fc3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 515 | `0x412fc3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002c9, 4)` | Test whether floating-point value is NaN |
| 516 | `0x412fc3` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 517 | `0x412fc3` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 518 | `0x412fc3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 519 | `0x412fc3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002c9, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 520 | `0x412fc3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000431, 2), (const, 0x8, 4)` | Left bit shift |
| 521 | `0x412fc3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 522 | `0x412fc3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 523 | `0x412fc3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 524 | `0x412fc3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x412fc3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 526 | `0x412fc3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 527 | `0x412fc3` | **INT_ZEXT** | `(unique, 0x10000431, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 528 | `0x412fc5` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000059a, 2)` | Zero-extend integer to a larger bit-width |
| 529 | `0x412fc5` | **CAST** | `(unique, 0x1000059a, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 530 | `0x412fc7` | **INT_EQUAL** | `(unique, 0x100003e0, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 531 | `0x412fca` | **CBRANCH** | `` | `(ram, 0x412ff6, 1), (unique, 0x1000045e, 1)` | Conditional branch based on boolean condition |
| 532 | `0x412fca` | **BOOL_AND** | `(unique, 0x1000045e, 1)` | `(unique, 0x1000045f, 1), (unique, 0x100003e0, 1)` | Boolean AND |
| 533 | `0x412fca` | **BOOL_NEGATE** | `(unique, 0x1000045f, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 534 | `0x412fd0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 535 | `0x412fd0` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002c9, 4)` | Test whether floating-point value is NaN |
| 536 | `0x412fd0` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 537 | `0x412fd0` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 538 | `0x412fd0` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002c9, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 539 | `0x412fd0` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002c9, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 540 | `0x412fd0` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 541 | `0x412fd0` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 542 | `0x412fd0` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 543 | `0x412fd0` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 544 | `0x412fd0` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 545 | `0x412fd0` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 546 | `0x412fd0` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 547 | `0x412fd0` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 548 | `0x412fd0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 549 | `0x412fd3` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000059c, 2)` | Zero-extend integer to a larger bit-width |
| 550 | `0x412fd3` | **CAST** | `(unique, 0x1000059c, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 551 | `0x412fd8` | **CBRANCH** | `` | `(ram, 0x412ff6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 552 | `0x412fde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 553 | `0x412fde` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002bd, 4)` | Test whether floating-point value is NaN |
| 554 | `0x412fde` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 555 | `0x412fde` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 556 | `0x412fde` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 557 | `0x412fde` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002bd, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 558 | `0x412fde` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000433, 2), (const, 0x8, 4)` | Left bit shift |
| 559 | `0x412fde` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 560 | `0x412fde` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 561 | `0x412fde` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 562 | `0x412fde` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 563 | `0x412fde` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 564 | `0x412fde` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 565 | `0x412fde` | **INT_ZEXT** | `(unique, 0x10000433, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 566 | `0x412fde` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 567 | `0x412fe1` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x1000059e, 2)` | Zero-extend integer to a larger bit-width |
| 568 | `0x412fe1` | **CAST** | `(unique, 0x1000059e, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 569 | `0x412fe3` | **INT_EQUAL** | `(unique, 0x100003ec, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 570 | `0x412fe6` | **CBRANCH** | `` | `(ram, 0x412ff6, 1), (unique, 0x10000462, 1)` | Conditional branch based on boolean condition |
| 571 | `0x412fe6` | **BOOL_AND** | `(unique, 0x10000462, 1)` | `(unique, 0x10000463, 1), (unique, 0x100003ec, 1)` | Boolean AND |
| 572 | `0x412fe6` | **BOOL_NEGATE** | `(unique, 0x10000463, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 573 | `0x412fec` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 574 | `0x412fec` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x100002bd, 4)` | Test whether floating-point value is NaN |
| 575 | `0x412fec` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 576 | `0x412fec` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 577 | `0x412fec` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100002bd, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 578 | `0x412fec` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x100002bd, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 579 | `0x412fec` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 580 | `0x412fec` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 581 | `0x412fec` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 582 | `0x412fec` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 583 | `0x412fec` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 584 | `0x412fec` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 585 | `0x412fec` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 586 | `0x412fec` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 587 | `0x412fec` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 588 | `0x412fef` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a0, 2)` | Zero-extend integer to a larger bit-width |
| 589 | `0x412fef` | **CAST** | `(unique, 0x100005a0, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 590 | `0x412ff4` | **CBRANCH** | `` | `(ram, 0x413055, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 591 | `0x412ff6` | **INT_AND** | `(unique, 0xada00, 1)` | `(register, 0x8, 1), (const, 0x20, 1)` | Bitwise AND |
| 592 | `0x412ff6` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 593 | `0x412ff6` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 594 | `0x412ff9` | **CBRANCH** | `` | `(ram, 0x41305d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 595 | `0x412fff` | **FLOAT_MULT** | `(unique, 0x1000030d, 4)` | `(unique, 0x10000028, 4), (unique, 0x10000295, 4)` | Floating-point multiplication |
| | | | | | |
| 596 | `0x413007` | **FLOAT_MULT** | `(unique, 0x10000315, 4)` | `(unique, 0x100000ac, 4), (unique, 0x1000030d, 4)` | Floating-point multiplication |
| | | | | | |
| 597 | `0x413009` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 598 | `0x413009` | **FLOAT_ADD** | `(unique, 0x10000331, 4)` | `(unique, 0x10000315, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 599 | `0x413013` | **FLOAT_MULT** | `(unique, 0x10000321, 4)` | `(unique, 0x100000c1, 4), (unique, 0x1000030d, 4)` | Floating-point multiplication |
| | | | | | |
| 600 | `0x413015` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 601 | `0x413015` | **FLOAT_ADD** | `(unique, 0x10000325, 4)` | `(unique, 0x10000321, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 602 | `0x413015` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 603 | `0x413022` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 604 | `0x413022` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000331, 4)` | Test whether floating-point value is NaN |
| 605 | `0x413022` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 606 | `0x413022` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 607 | `0x413022` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000331, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 608 | `0x413022` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000331, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 609 | `0x413022` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000435, 2), (const, 0x8, 4)` | Left bit shift |
| 610 | `0x413022` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 611 | `0x413022` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 612 | `0x413022` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 613 | `0x413022` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 614 | `0x413022` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 615 | `0x413022` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 616 | `0x413022` | **INT_ZEXT** | `(unique, 0x10000435, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 617 | `0x413024` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a2, 2)` | Zero-extend integer to a larger bit-width |
| 618 | `0x413024` | **CAST** | `(unique, 0x100005a2, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 619 | `0x413026` | **INT_EQUAL** | `(unique, 0x100003f8, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 620 | `0x413029` | **CBRANCH** | `` | `(ram, 0x41305d, 1), (unique, 0x10000466, 1)` | Conditional branch based on boolean condition |
| 621 | `0x413029` | **BOOL_AND** | `(unique, 0x10000466, 1)` | `(unique, 0x10000467, 1), (unique, 0x100003f8, 1)` | Boolean AND |
| 622 | `0x413029` | **BOOL_NEGATE** | `(unique, 0x10000467, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 623 | `0x41302f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 624 | `0x41302f` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000331, 4)` | Test whether floating-point value is NaN |
| 625 | `0x41302f` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 626 | `0x41302f` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 627 | `0x41302f` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000331, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 628 | `0x41302f` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000331, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 629 | `0x41302f` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 630 | `0x41302f` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 631 | `0x41302f` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 632 | `0x41302f` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 633 | `0x41302f` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 634 | `0x41302f` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 635 | `0x41302f` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 636 | `0x41302f` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 637 | `0x41302f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 638 | `0x413032` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a4, 2)` | Zero-extend integer to a larger bit-width |
| 639 | `0x413032` | **CAST** | `(unique, 0x100005a4, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 640 | `0x413037` | **CBRANCH** | `` | `(ram, 0x41305d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 641 | `0x41303d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 642 | `0x41303d` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000325, 4)` | Test whether floating-point value is NaN |
| 643 | `0x41303d` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 644 | `0x41303d` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 645 | `0x41303d` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000325, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 646 | `0x41303d` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000325, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 647 | `0x41303d` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x10000437, 2), (const, 0x8, 4)` | Left bit shift |
| 648 | `0x41303d` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 649 | `0x41303d` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 650 | `0x41303d` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 651 | `0x41303d` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 652 | `0x41303d` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 653 | `0x41303d` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 654 | `0x41303d` | **INT_ZEXT** | `(unique, 0x10000437, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 655 | `0x41303d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 656 | `0x413040` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a6, 2)` | Zero-extend integer to a larger bit-width |
| 657 | `0x413040` | **CAST** | `(unique, 0x100005a6, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 658 | `0x413042` | **INT_EQUAL** | `(unique, 0x10000404, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| | | | | | |
| 659 | `0x413045` | **CBRANCH** | `` | `(ram, 0x41305d, 1), (unique, 0x1000046a, 1)` | Conditional branch based on boolean condition |
| 660 | `0x413045` | **BOOL_AND** | `(unique, 0x1000046a, 1)` | `(unique, 0x1000046b, 1), (unique, 0x10000404, 1)` | Boolean AND |
| 661 | `0x413045` | **BOOL_NEGATE** | `(unique, 0x1000046b, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 662 | `0x41304b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 663 | `0x41304b` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(unique, 0x10000325, 4)` | Test whether floating-point value is NaN |
| 664 | `0x41304b` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xa900, 4)` | Test whether floating-point value is NaN |
| 665 | `0x41304b` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 666 | `0x41304b` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000325, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| 667 | `0x41304b` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000325, 4), (unique, 0xa900, 4)` | Floating-point equality comparison |
| 668 | `0x41304b` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 669 | `0x41304b` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 670 | `0x41304b` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 671 | `0x41304b` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 672 | `0x41304b` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 673 | `0x41304b` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 674 | `0x41304b` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 675 | `0x41304b` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 676 | `0x41304b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 677 | `0x41304e` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x100005a8, 2)` | Zero-extend integer to a larger bit-width |
| 678 | `0x41304e` | **CAST** | `(unique, 0x100005a8, 2)` | `(register, 0x10a2, 2)` | Type cast without changing bit representation |
| | | | | | |
| 679 | `0x413053` | **CBRANCH** | `` | `(ram, 0x41305d, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 680 | `0x413055` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 681 | `0x413056` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000546, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 682 | `0x413056` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 683 | `0x413056` | **INT_RIGHT** | `(unique, 0x10000546, 4)` | `(register, 0x0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 684 | `0x41305c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 685 | `0x41305d` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (register, 0x0, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 686 | `0x41305e` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| | | | | | |
| 687 | `0x413064` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_AND** | Bitwise AND |
| **CAST** | Type cast without changing bit representation |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT_OR** | Bitwise OR |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_NAN** | Test whether floating-point value is NaN |
| **BOOL_OR** | Boolean OR |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_LEFT** | Left bit shift |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **BOOL_AND** | Boolean AND |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PIECE** | Concatenate two values into a larger one |
| **RETURN** | Return from current function |