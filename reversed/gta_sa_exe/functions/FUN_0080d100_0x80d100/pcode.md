# P-code Listing: `FUN_0080d100`

> **Function:** `FUN_0080d100` | **Entry:** `0x80d100` | **Total ops:** 65

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined8 * | undefined8 | — |
| float | float | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80d10b` | **LOAD** | `(unique, 0x10000020, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 1 | `0x80d10b` | **LOAD** | `(unique, 0x10000024, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 2 | `0x80d10b` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 3 | `0x80d10b` | **PTRADD** | `(unique, 0x10000028, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x80d10b` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x80d10e` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x80d10e` | **LOAD** | `(unique, 0x10000040, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 7 | `0x80d10e` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 8 | `0x80d10e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x80d10e` | **PTRADD** | `(unique, 0x10000044, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x80d10e` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x80d112` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x80d112` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 13 | `0x80d112` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 14 | `0x80d112` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x80d112` | **PTRADD** | `(unique, 0x10000060, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x80d112` | **PTRADD** | `(unique, 0x10000068, 4)` | `(stack, 0x10, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x80d116` | **LOAD** | `(unique, 0x10000074, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x80d116` | **LOAD** | `(unique, 0x10000078, 4)` | `(const, 0x1a1, 4), (unique, 0x1000007c, 4)` | Load value from memory address |
| 19 | `0x80d116` | **LOAD** | `(unique, 0x10000080, 4)` | `(const, 0x1a1, 4), (unique, 0x10000084, 4)` | Load value from memory address |
| 20 | `0x80d116` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x80d116` | **PTRADD** | `(unique, 0x1000007c, 4)` | `(stack, 0x10, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 22 | `0x80d116` | **PTRADD** | `(unique, 0x10000084, 4)` | `(stack, 0x10, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x80d12c` | **COPY** | `(unique, 0x100000cc, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 24 | `0x80d130` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 25 | `0x80d130` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x80d130` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x80d130` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000cc, 4), (unique, 0x100000d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x80d134` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 29 | `0x80d134` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x80d139` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x80d139` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x80d14a` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| 33 | `0x80d14a` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| 34 | `0x80d14a` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x80d14d` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| 36 | `0x80d14d` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| 37 | `0x80d14d` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x80d150` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 39 | `0x80d150` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| 40 | `0x80d150` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x80d153` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x80d156` | **FLOAT_ADD** | `(register, 0x1200, 4)` | `(register, 0x1200, 4), (unique, 0x10000074, 4)` | Floating-point addition |
| 43 | `0x80d156` | **FLOAT_ADD** | `(register, 0x1204, 4)` | `(register, 0x1204, 4), (unique, 0x10000078, 4)` | Floating-point addition |
| 44 | `0x80d156` | **FLOAT_ADD** | `(register, 0x1208, 4)` | `(register, 0x1208, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x80d159` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 46 | `0x80d159` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 47 | `0x80d159` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 48 | `0x80d15c` | **INT_ADD** | `(unique, 0x100000d8, 4)` | `(unique, 0x100000d4, 4), (const, 0xc, 4)` | Integer addition |
| 49 | `0x80d15c` | **CAST** | `(unique, 0x100000d4, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 50 | `0x80d15c` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000d8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 51 | `0x80d15f` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1200, 4)` | Floating-point addition |
| 52 | `0x80d15f` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1204, 4)` | Floating-point addition |
| 53 | `0x80d15f` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x80d162` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 55 | `0x80d162` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 56 | `0x80d166` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 57 | `0x80d166` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 58 | `0x80d16a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000dc, 4), (register, 0x...` | Store value to memory address |
| 59 | `0x80d16a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 60 | `0x80d16a` | **CAST** | `(unique, 0x100000dc, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 61 | `0x80d16f` | **CBRANCH** | `` | `(ram, 0x80d130, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 62 | `0x80d16f` | **COPY** | `(unique, 0x100000d0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 63 | `0x80d171` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 64 | `0x80d177` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **STORE** | Store value to memory address |
| **PIECE** | Concatenate two values into a larger one |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |