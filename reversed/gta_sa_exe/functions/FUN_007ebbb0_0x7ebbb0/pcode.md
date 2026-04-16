# P-code Listing: `FUN_007ebbb0`

> **Function:** `FUN_007ebbb0` | **Entry:** `0x7ebbb0` | **Total ops:** 137

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7ebbc1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x7ebbc1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x7ebbc4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x7ebbc4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x7ebbc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x7ebbc9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x7ebbc9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x7ebbce` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x7ebbd2` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7ebbd6` | **FLOAT_MULT** | `(unique, 0x10000078, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x7ebbd8` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x10000078, 4), (unique, 0x1000005c, 4)` | Floating-point addition |
| | | | | | |
| 11 | `0x7ebbe0` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 12 | `0x7ebbe2` | **FLOAT_ADD** | `(unique, 0x10000048, 4)` | `(unique, 0x1000009c, 4), (unique, 0x10000054, 4)` | Floating-point addition |
| | | | | | |
| 13 | `0x7ebbe4` | **FLOAT_SUB** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000048, 4)` | Floating-point subtraction |
| | | | | | |
| 14 | `0x7ebbf2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x7ebbf4` | **FLOAT_ADD** | `(unique, 0x100000c8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 16 | `0x7ebbfa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x7ebbfa` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7ebbfd` | **FLOAT_ADD** | `(unique, 0x100000d0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x7ebc03` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7ebc03` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7ebc06` | **FLOAT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 22 | `0x7ebc0c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7ebc0c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7ebc0f` | **FLOAT_MULT** | `(unique, 0x100000e0, 4)` | `(unique, 0xa900, 4), (unique, 0x100000c8, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x7ebc17` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7ebc17` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7ebc1a` | **FLOAT_MULT** | `(unique, 0x100000ec, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7ebc22` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x7ebc22` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7ebc25` | **FLOAT_MULT** | `(unique, 0x100000f8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 31 | `0x7ebc2d` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (stack, 0xc, 4)` | Signed integer less-than (<) |
| 32 | `0x7ebc2d` | **CBRANCH** | `` | `(ram, 0x7ebd04, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 33 | `0x7ebc3b` | **INT_ADD** | `(unique, 0x100002e9, 4)` | `(stack, 0x8, 4), (const, 0x8, 4)` | Integer addition |
| 34 | `0x7ebc3b` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100002e9, 4)` | Type cast without changing bit representation |
| | | | | | |
| 35 | `0x7ebc3e` | **INT_SUB** | `(register, 0x1c, 4)` | `(unique, 0x100002ed, 4), (stack, 0x8, 4)` | Integer subtraction |
| 36 | `0x7ebc3e` | **COPY** | `(unique, 0x100002d9, 4)` | `(unique, 0x6600, 4)` | Direct copy/assignment of a value |
| 37 | `0x7ebc3e` | **COPY** | `(unique, 0x100002e1, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| 38 | `0x7ebc3e` | **CAST** | `(unique, 0x100002ed, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 39 | `0x7ebc40` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 40 | `0x7ebc40` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x100002d9, 4), (unique, 0x100002dd, 4)` | SSA phi-node: merge values from multiple contro... |
| 41 | `0x7ebc40` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(unique, 0x100002e1, 4), (unique, 0x100002e5, 4)` | SSA phi-node: merge values from multiple contro... |
| 42 | `0x7ebc40` | **MULTIEQUAL** | `(register, 0xc, 4)` | `(stack, 0xc, 4), (register, 0xc, 4)` | SSA phi-node: merge values from multiple contro... |
| 43 | `0x7ebc40` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x7ebc43` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d0, 4)` | Floating-point multiplication |
| | | | | | |
| 45 | `0x7ebc4d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 46 | `0x7ebc4d` | **FLOAT_MULT** | `(unique, 0x100001b4, 4)` | `(unique, 0x100000c8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 47 | `0x7ebc4d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x7ebc50` | **FLOAT_ADD** | `(unique, 0x10000118, 4)` | `(unique, 0x100001b4, 4), (unique, 0x10000110, 4)` | Floating-point addition |
| | | | | | |
| 49 | `0x7ebc52` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 50 | `0x7ebc54` | **FLOAT_MULT** | `(unique, 0x100001a8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000d8, 4)` | Floating-point multiplication |
| | | | | | |
| 51 | `0x7ebc58` | **FLOAT_ADD** | `(unique, 0x10000124, 4)` | `(unique, 0x100001a8, 4), (unique, 0x10000118, 4)` | Floating-point addition |
| | | | | | |
| 52 | `0x7ebc5a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7ebc5c` | **FLOAT_MULT** | `(unique, 0x100001c8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000ec, 4)` | Floating-point multiplication |
| | | | | | |
| 54 | `0x7ebc60` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 55 | `0x7ebc60` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 56 | `0x7ebc63` | **FLOAT_MULT** | `(unique, 0x100001d8, 4)` | `(unique, 0xa900, 4), (unique, 0x100000f8, 4)` | Floating-point multiplication |
| | | | | | |
| 57 | `0x7ebc67` | **FLOAT_SUB** | `(unique, 0x100001d0, 4)` | `(unique, 0x100001c8, 4), (unique, 0x100001d8, 4)` | Floating-point subtraction |
| | | | | | |
| 58 | `0x7ebc71` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 59 | `0x7ebc71` | **FLOAT_MULT** | `(unique, 0x100001ec, 4)` | `(unique, 0x100000f8, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 60 | `0x7ebc71` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 61 | `0x7ebc78` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 62 | `0x7ebc7a` | **FLOAT_MULT** | `(unique, 0x100001fc, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 63 | `0x7ebc7e` | **FLOAT_SUB** | `(unique, 0x100001f4, 4)` | `(unique, 0x100001ec, 4), (unique, 0x100001fc, 4)` | Floating-point subtraction |
| | | | | | |
| 64 | `0x7ebc84` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 65 | `0x7ebc84` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x7ebc87` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0xa900, 4), (unique, 0x100000e0, 4)` | Floating-point multiplication |
| | | | | | |
| 67 | `0x7ebc8f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 68 | `0x7ebc8f` | **FLOAT_MULT** | `(unique, 0x10000220, 4)` | `(unique, 0x100000ec, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 69 | `0x7ebc8f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x7ebc92` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x100001d...` | Store value to memory address |
| | | | | | |
| 71 | `0x7ebc98` | **FLOAT_SUB** | `(unique, 0x10000218, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000220, 4)` | Floating-point subtraction |
| | | | | | |
| 72 | `0x7ebc9a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 73 | `0x7ebc9a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 74 | `0x7ebca7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 75 | `0x7ebca7` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 76 | `0x7ebcaa` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 77 | `0x7ebcaa` | **FLOAT_MULT** | `(unique, 0x10000198, 4)` | `(unique, 0x10000124, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 78 | `0x7ebcac` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 79 | `0x7ebcac` | **FLOAT_ADD** | `(unique, 0x1000019c, 4)` | `(unique, 0x10000198, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 80 | `0x7ebcae` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000019...` | Store value to memory address |
| | | | | | |
| 81 | `0x7ebcb0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 82 | `0x7ebcb0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 83 | `0x7ebcb3` | **FLOAT_MULT** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 84 | `0x7ebcb5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 85 | `0x7ebcb5` | **FLOAT_ADD** | `(unique, 0x10000188, 4)` | `(unique, 0x1000016c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 86 | `0x7ebcb5` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 87 | `0x7ebcb8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 88 | `0x7ebcb8` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 89 | `0x7ebcbb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 90 | `0x7ebcbb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 91 | `0x7ebcbe` | **FLOAT_MULT** | `(unique, 0x10000178, 4)` | `(unique, 0xa900, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 92 | `0x7ebcc0` | **INT_ADD** | `(unique, 0x100002f5, 4)` | `(register, 0x1c, 4), (unique, 0x100002f1, 4)` | Integer addition |
| 93 | `0x7ebcc0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 94 | `0x7ebcc0` | **FLOAT_ADD** | `(unique, 0x1000017c, 4)` | `(unique, 0x10000178, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 95 | `0x7ebcc0` | **CAST** | `(unique, 0x100002f1, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 96 | `0x7ebcc0` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002f5, 4)` | Type cast without changing bit representation |
| | | | | | |
| 97 | `0x7ebcc3` | **INT_ADD** | `(unique, 0x100002fd, 4)` | `(register, 0x1c, 4), (unique, 0x100002f9, 4)` | Integer addition |
| 98 | `0x7ebcc3` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (unique, 0x100001...` | Store value to memory address |
| 99 | `0x7ebcc3` | **CAST** | `(unique, 0x100002f9, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 100 | `0x7ebcc3` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x100002fd, 4)` | Type cast without changing bit representation |
| | | | | | |
| 101 | `0x7ebccc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 102 | `0x7ebccc` | **FLOAT_MULT** | `(unique, 0x10000234, 4)` | `(unique, 0x1000003c, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 103 | `0x7ebccc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 104 | `0x7ebccf` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 105 | `0x7ebcd2` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 106 | `0x7ebcd5` | **INT_ADD** | `(register, 0xc, 4)` | `(register, 0xc, 4), (const, 0xffffffff, 4)` | Integer addition |
| 107 | `0x7ebcd5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0xc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 108 | `0x7ebcd6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 109 | `0x7ebcd6` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x10000234, 4), (unique, 0xa900, 4)` | Floating-point addition |
| | | | | | |
| 110 | `0x7ebcd9` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x1000023...` | Store value to memory address |
| | | | | | |
| 111 | `0x7ebcdc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 112 | `0x7ebcdc` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 113 | `0x7ebcdf` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 114 | `0x7ebce3` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 115 | `0x7ebce3` | **FLOAT_ADD** | `(unique, 0x10000250, 4)` | `(unique, 0x1000024c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 116 | `0x7ebce3` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 117 | `0x7ebce6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100002...` | Store value to memory address |
| 118 | `0x7ebce6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 119 | `0x7ebce9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 120 | `0x7ebcec` | **FLOAT_MULT** | `(unique, 0x10000260, 4)` | `(unique, 0xa900, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| | | | | | |
| 121 | `0x7ebcf0` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 122 | `0x7ebcf0` | **INT_ADD** | `(unique, 0x10000305, 4)` | `(unique, 0x7100, 4), (unique, 0x10000301, 4)` | Integer addition |
| 123 | `0x7ebcf0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x7400, 4)` | Load value from memory address |
| 124 | `0x7ebcf0` | **FLOAT_ADD** | `(unique, 0x10000264, 4)` | `(unique, 0x10000260, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 125 | `0x7ebcf0` | **CAST** | `(unique, 0x10000301, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 126 | `0x7ebcf0` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x10000305, 4)` | Type cast without changing bit representation |
| | | | | | |
| 127 | `0x7ebcf4` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x1c, 4), (const, 0xfffffff4, 4)` | Integer addition |
| 128 | `0x7ebcf4` | **INT_ADD** | `(unique, 0x1000030d, 4)` | `(unique, 0x7100, 4), (unique, 0x10000309, 4)` | Integer addition |
| 129 | `0x7ebcf4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x7400, 4), (unique, 0x100002...` | Store value to memory address |
| 130 | `0x7ebcf4` | **CAST** | `(unique, 0x10000309, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 131 | `0x7ebcf4` | **CAST** | `(unique, 0x7400, 4)` | `(unique, 0x1000030d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 132 | `0x7ebcf8` | **CBRANCH** | `` | `(ram, 0x7ebc40, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 133 | `0x7ebcf8` | **COPY** | `(unique, 0x100002dd, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 134 | `0x7ebcf8` | **COPY** | `(unique, 0x100002e5, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 135 | `0x7ebd04` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 136 | `0x7ebd09` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SUB** | Floating-point subtraction |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |