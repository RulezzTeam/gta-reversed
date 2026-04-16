# P-code Listing: `FUN_0041cd00`

> **Function:** `FUN_0041cd00` | **Entry:** `0x41cd00` | **Total ops:** 174

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c910` | `0x59c910` | — | [method.md](../FUN_0059c910_0x59c910/method.md) | No |
| `?` | `(const, 0x69, 4)` | — | — | No |
| `?` | `(const, 0x63, 4)` | — | — | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |
| float10 | float10 | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41cd08` | **INT_ADD** | `(unique, 0x10000099, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 1 | `0x41cd08` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x41cd08` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000099, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x41cd0b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 4 | `0x41cd0d` | **INT_ADD** | `(unique, 0x1000009d, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 5 | `0x41cd0d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000009d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x41cd10` | **CBRANCH** | `` | `(ram, 0x41cd15, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x41cd12` | **INT_ADD** | `(unique, 0x100000a1, 4)` | `(stack, 0x8, 4), (const, 0x4, 4)` | Integer addition |
| 8 | `0x41cd12` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x41cd15` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6600, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x41cd1a` | **INT_ADD** | `(unique, 0x100000a5, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 11 | `0x41cd1a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x41cd1a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x41cd1d` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 14 | `0x41cd1f` | **CBRANCH** | `` | `(ram, 0x41cd26, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x41cd21` | **INT_ADD** | `(unique, 0x100000ad, 4)` | `(unique, 0x17200, 4), (const, 0x30, 4)` | Integer addition |
| 16 | `0x41cd21` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000ad, 4)` | Type cast without changing bit representation |
| | | | | | |
| 17 | `0x41cd24` | **BRANCH** | `` | `(ram, 0x41cd29, 1)` | Unconditional jump to target address |
| | | | | | |
| 18 | `0x41cd26` | **INT_ADD** | `(unique, 0x100000a9, 4)` | `(stack, 0x4, 4), (const, 0x4, 4)` | Integer addition |
| 19 | `0x41cd26` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000a9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 20 | `0x41cd29` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x41cd29` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (unique, 0x6600, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x41cd29` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x41cd2c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x41cd2c` | **FLOAT_SUB** | `(unique, 0x10000015, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x41cd2c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x41cd2f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x41cd2f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x41cd32` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x41cd32` | **FLOAT_SUB** | `(unique, 0x10000031, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 30 | `0x41cd32` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x41cd35` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 32 | `0x41cd37` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 33 | `0x41cd37` | **FLOAT_SUB** | `(unique, 0x10000045, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 34 | `0x41cd49` | **CALL** | `` | `(ram, 0x59c910, 8)` | Direct function call |
| | | | | | |
| 35 | `0x41cd4e` | **INT_ADD** | `(unique, 0x100000b1, 4)` | `(stack, 0x4, 4), (const, 0x14, 4)` | Integer addition |
| 36 | `0x41cd4e` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 37 | `0x41cd4e` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 38 | `0x41cd51` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 39 | `0x41cd53` | **CBRANCH** | `` | `(ram, 0x41cd7a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 40 | `0x41cd55` | **INT_ADD** | `(unique, 0x100000d1, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 41 | `0x41cd55` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x41cd58` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 43 | `0x41cd5a` | **INT_ADD** | `(unique, 0x100000d5, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 44 | `0x41cd5a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x41cd5a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 46 | `0x41cd5d` | **INT_ADD** | `(unique, 0x100000d9, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 47 | `0x41cd5d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x41cd5d` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 49 | `0x41cd64` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 50 | `0x41cd6c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 51 | `0x41cd74` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 52 | `0x41cd78` | **BRANCH** | `` | `(ram, 0x41cd8c, 1)` | Unconditional jump to target address |
| | | | | | |
| 53 | `0x41cd7a` | **INT_ADD** | `(unique, 0x100000b5, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 54 | `0x41cd7a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x41cd7a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 56 | `0x41cd7a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000b5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 57 | `0x41cd7d` | **CALLOTHER** | `(unique, 0x100000b9, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 58 | `0x41cd7d` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000b9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 59 | `0x41cd7f` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 60 | `0x41cd81` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(stack, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 61 | `0x41cd81` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x41cd81` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 63 | `0x41cd81` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 64 | `0x41cd84` | **CALLOTHER** | `(unique, 0x100000c7, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 65 | `0x41cd84` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000c7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 66 | `0x41cd86` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| 67 | `0x41cd86` | **COPY** | `(unique, 0x10000075, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 68 | `0x41cd8c` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000015, 4)` | P-code operation |
| 69 | `0x41cd8c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000075, 4)` | SSA phi-node: merge values from multiple contro... |
| 70 | `0x41cd8c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 71 | `0x41cd8c` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 72 | `0x41cd8c` | **MULTIEQUAL** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 73 | `0x41cd91` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x41cd95` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000031, 4)` | P-code operation |
| 75 | `0x41cd95` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 76 | `0x41cd99` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 77 | `0x41cd9d` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000045, 4)` | P-code operation |
| 78 | `0x41cd9d` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 79 | `0x41cda1` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 80 | `0x41cda3` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0xbf4ccccd, 4)` | P-code operation |
| 81 | `0x41cda3` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1110, 10)` | Test whether floating-point value is NaN |
| 82 | `0x41cda3` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 83 | `0x41cda3` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 84 | `0x41cda3` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 85 | `0x41cda3` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 86 | `0x41cda3` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x1000006f, 2), (const, 0x8, 4)` | Left bit shift |
| 87 | `0x41cda3` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 88 | `0x41cda3` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 89 | `0x41cda3` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 90 | `0x41cda3` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x41cda3` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 92 | `0x41cda3` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| 93 | `0x41cda3` | **INT_ZEXT** | `(unique, 0x1000006f, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 94 | `0x41cda9` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x1000008d, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 95 | `0x41cda9` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 96 | `0x41cda9` | **INT_RIGHT** | `(unique, 0x1000008d, 4)` | `(unique, 0x100000dd, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x41cda9` | **CAST** | `(unique, 0x100000dd, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 98 | `0x41cdad` | **INT_NOTEQUAL** | `(unique, 0x10000068, 1)` | `(unique, 0x53a00, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 99 | `0x41cdb0` | **CBRANCH** | `` | `(ram, 0x41ce15, 1), (unique, 0x10000072, 1)` | Conditional branch based on boolean condition |
| 100 | `0x41cdb0` | **BOOL_OR** | `(unique, 0x10000072, 1)` | `(unique, 0x52e00, 1), (unique, 0x10000068, 1)` | Boolean OR |
| | | | | | |
| 101 | `0x41cdb2` | **INT_ADD** | `(unique, 0x100000e1, 4)` | `(stack, 0x8, 4), (const, 0x14, 4)` | Integer addition |
| 102 | `0x41cdb2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 103 | `0x41cdb2` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e1, 4)` | Type cast without changing bit representation |
| | | | | | |
| 104 | `0x41cdb5` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 105 | `0x41cdb7` | **CBRANCH** | `` | `(ram, 0x41cdde, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 106 | `0x41cdb9` | **INT_ADD** | `(unique, 0x10000101, 4)` | `(unique, 0x17200, 4), (const, 0x10, 4)` | Integer addition |
| 107 | `0x41cdb9` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x10000101, 4)` | Type cast without changing bit representation |
| | | | | | |
| 108 | `0x41cdbc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 109 | `0x41cdbe` | **INT_ADD** | `(unique, 0x10000105, 4)` | `(unique, 0x17200, 4), (const, 0x14, 4)` | Integer addition |
| 110 | `0x41cdbe` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 111 | `0x41cdbe` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000105, 4)` | Type cast without changing bit representation |
| | | | | | |
| 112 | `0x41cdc1` | **INT_ADD** | `(unique, 0x10000109, 4)` | `(unique, 0x17200, 4), (const, 0x18, 4)` | Integer addition |
| 113 | `0x41cdc1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 114 | `0x41cdc1` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000109, 4)` | Type cast without changing bit representation |
| | | | | | |
| 115 | `0x41cdc8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 116 | `0x41cdd0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 117 | `0x41cdd8` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x17200, 4)` | P-code operation |
| | | | | | |
| 118 | `0x41cddc` | **BRANCH** | `` | `(ram, 0x41cdf0, 1)` | Unconditional jump to target address |
| | | | | | |
| 119 | `0x41cdde` | **INT_ADD** | `(unique, 0x100000e5, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 120 | `0x41cdde` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 121 | `0x41cdde` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 122 | `0x41cdde` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000e5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 123 | `0x41cde1` | **CALLOTHER** | `(unique, 0x100000e9, 10)` | `(const, 0x69, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 124 | `0x41cde1` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000e9, 10)` | Type cast without changing bit representation |
| | | | | | |
| 125 | `0x41cde3` | **FLOAT_NEG** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point negation (unary minus) |
| | | | | | |
| 126 | `0x41cde5` | **INT_ADD** | `(unique, 0x100000f3, 4)` | `(stack, 0x8, 4), (const, 0x10, 4)` | Integer addition |
| 127 | `0x41cde5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 128 | `0x41cde5` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 129 | `0x41cde5` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000f3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 130 | `0x41cde8` | **CALLOTHER** | `(unique, 0x100000f7, 10)` | `(const, 0x63, 4), (register, 0x1100, 10)` | Special/user-defined call (intrinsic, syscall, ... |
| 131 | `0x41cde8` | **CAST** | `(register, 0x1100, 10)` | `(unique, 0x100000f7, 10)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x41cdea` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| 133 | `0x41cdea` | **COPY** | `(unique, 0x10000079, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 134 | `0x41cdf0` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000015, 4)` | P-code operation |
| 135 | `0x41cdf0` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x17200, 4), (unique, 0x10000079, 4)` | SSA phi-node: merge values from multiple contro... |
| 136 | `0x41cdf0` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 137 | `0x41cdf0` | **MULTIEQUAL** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 138 | `0x41cdf0` | **MULTIEQUAL** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 139 | `0x41cdf4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 140 | `0x41cdf8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000031, 4)` | P-code operation |
| 141 | `0x41cdf8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1110, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 142 | `0x41cdfc` | **FLOAT_ADD** | `(register, 0x1120, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point addition |
| | | | | | |
| 143 | `0x41ce00` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0x10000045, 4)` | P-code operation |
| 144 | `0x41ce00` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1120, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 145 | `0x41ce04` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1120, 10)` | Floating-point addition |
| | | | | | |
| 146 | `0x41ce06` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x3f4ccccd, 4)` | P-code operation |
| 147 | `0x41ce06` | **FLOAT_NAN** | `(unique, 0x52b00, 1)` | `(register, 0x1110, 10)` | Test whether floating-point value is NaN |
| 148 | `0x41ce06` | **FLOAT_NAN** | `(unique, 0x52c00, 1)` | `(unique, 0xb4600, 10)` | Test whether floating-point value is NaN |
| 149 | `0x41ce06` | **BOOL_OR** | `(register, 0x1092, 1)` | `(unique, 0x52b00, 1), (unique, 0x52c00, 1)` | Boolean OR |
| 150 | `0x41ce06` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point less-than |
| 151 | `0x41ce06` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(register, 0x1110, 10), (unique, 0xb4600, 10)` | Floating-point equality comparison |
| 152 | `0x41ce06` | **INT_ZEXT** | `(unique, 0x53200, 2)` | `(unique, 0x52e00, 1)` | Zero-extend integer to a larger bit-width |
| 153 | `0x41ce06` | **INT_LEFT** | `(unique, 0x53300, 2)` | `(unique, 0x53200, 2), (const, 0x8, 4)` | Left bit shift |
| 154 | `0x41ce06` | **INT_ZEXT** | `(unique, 0x53700, 2)` | `(register, 0x1092, 1)` | Zero-extend integer to a larger bit-width |
| 155 | `0x41ce06` | **INT_LEFT** | `(unique, 0x53800, 2)` | `(unique, 0x53700, 2), (const, 0xa, 4)` | Left bit shift |
| 156 | `0x41ce06` | **INT_OR** | `(unique, 0x53900, 2)` | `(unique, 0x53300, 2), (unique, 0x53800, 2)` | Bitwise OR |
| 157 | `0x41ce06` | **INT_ZEXT** | `(unique, 0x53a00, 2)` | `(unique, 0x53000, 1)` | Zero-extend integer to a larger bit-width |
| 158 | `0x41ce06` | **INT_LEFT** | `(unique, 0x53b00, 2)` | `(unique, 0x53a00, 2), (const, 0xe, 4)` | Left bit shift |
| 159 | `0x41ce06` | **INT_OR** | `(register, 0x10a2, 2)` | `(unique, 0x53900, 2), (unique, 0x53b00, 2)` | Bitwise OR |
| | | | | | |
| 160 | `0x41ce0c` | **SUBPIECE** | `(register, 0x2, 2)` | `(unique, 0x10000091, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 161 | `0x41ce0c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x2, 2), (register, 0x10a2, 2)` | Concatenate two values into a larger one |
| 162 | `0x41ce0c` | **INT_RIGHT** | `(unique, 0x10000091, 4)` | `(unique, 0x1000010d, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x41ce0c` | **CAST** | `(unique, 0x1000010d, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 164 | `0x41ce10` | **BOOL_NEGATE** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1)` | Boolean NOT (logical negation) |
| | | | | | |
| 165 | `0x41ce13` | **CBRANCH** | `` | `(ram, 0x41ce1c, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 166 | `0x41ce15` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| 167 | `0x41ce15` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 168 | `0x41ce1b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 169 | `0x41ce1c` | **SUBPIECE** | `(register, 0x1, 3)` | `(unique, 0x10000095, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| 170 | `0x41ce1c` | **PIECE** | `(register, 0x0, 4)` | `(register, 0x1, 3), (const, 0x1, 1)` | Concatenate two values into a larger one |
| 171 | `0x41ce1c` | **INT_RIGHT** | `(unique, 0x10000095, 4)` | `(unique, 0x10000111, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 172 | `0x41ce1c` | **CAST** | `(unique, 0x10000111, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 173 | `0x41ce22` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **BRANCH** | Unconditional jump to target address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_SUB** | Floating-point subtraction |
| **CALL** | Direct function call |
| **FLOAT2FLOAT** | P-code operation |
| **CALLOTHER** | Special/user-defined call (intrinsic, syscall, etc.) |
| **FLOAT_NEG** | Floating-point negation (unary minus) |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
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
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **BOOL_NEGATE** | Boolean NOT (logical negation) |
| **RETURN** | Return from current function |