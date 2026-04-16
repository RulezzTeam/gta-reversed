# P-code Listing: `FUN_0080d210`

> **Function:** `FUN_0080d210` | **Entry:** `0x80d210` | **Total ops:** 56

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
| 0 | `0x80d21b` | **LOAD** | `(unique, 0x10000020, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| 1 | `0x80d21b` | **LOAD** | `(unique, 0x10000024, 4)` | `(const, 0x1a1, 4), (unique, 0x10000028, 4)` | Load value from memory address |
| 2 | `0x80d21b` | **LOAD** | `(unique, 0x1000002c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000030, 4)` | Load value from memory address |
| 3 | `0x80d21b` | **PTRADD** | `(unique, 0x10000028, 4)` | `(stack, 0x10, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x80d21b` | **PTRADD** | `(unique, 0x10000030, 4)` | `(stack, 0x10, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x80d21e` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x80d21e` | **LOAD** | `(unique, 0x10000040, 4)` | `(const, 0x1a1, 4), (unique, 0x10000044, 4)` | Load value from memory address |
| 7 | `0x80d21e` | **LOAD** | `(unique, 0x10000048, 4)` | `(const, 0x1a1, 4), (unique, 0x1000004c, 4)` | Load value from memory address |
| 8 | `0x80d21e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 9 | `0x80d21e` | **PTRADD** | `(unique, 0x10000044, 4)` | `(stack, 0x10, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 10 | `0x80d21e` | **PTRADD** | `(unique, 0x1000004c, 4)` | `(stack, 0x10, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x80d222` | **LOAD** | `(unique, 0x10000058, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x80d222` | **LOAD** | `(unique, 0x1000005c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000060, 4)` | Load value from memory address |
| 13 | `0x80d222` | **LOAD** | `(unique, 0x10000064, 4)` | `(const, 0x1a1, 4), (unique, 0x10000068, 4)` | Load value from memory address |
| 14 | `0x80d222` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x10, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 15 | `0x80d222` | **PTRADD** | `(unique, 0x10000060, 4)` | `(stack, 0x10, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 16 | `0x80d222` | **PTRADD** | `(unique, 0x10000068, 4)` | `(stack, 0x10, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x80d234` | **COPY** | `(unique, 0x100000a4, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x80d238` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 19 | `0x80d238` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(stack, 0xc, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x80d238` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(stack, 0x8, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x80d238` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x80d23c` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x80d23c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x80d241` | **LOAD** | `(unique, 0xa300, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x80d241` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x18, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x80d252` | **FLOAT_MULT** | `(register, 0x1200, 4)` | `(unique, 0xa300, 4), (unique, 0x10000020, 4)` | Floating-point multiplication |
| 27 | `0x80d252` | **FLOAT_MULT** | `(register, 0x1204, 4)` | `(unique, 0xa300, 4), (unique, 0x10000024, 4)` | Floating-point multiplication |
| 28 | `0x80d252` | **FLOAT_MULT** | `(register, 0x1208, 4)` | `(unique, 0xa300, 4), (unique, 0x1000002c, 4)` | Floating-point multiplication |
| | | | | | |
| 29 | `0x80d255` | **FLOAT_MULT** | `(register, 0x1240, 4)` | `(unique, 0xa300, 4), (unique, 0x1000003c, 4)` | Floating-point multiplication |
| 30 | `0x80d255` | **FLOAT_MULT** | `(register, 0x1244, 4)` | `(unique, 0xa300, 4), (unique, 0x10000040, 4)` | Floating-point multiplication |
| 31 | `0x80d255` | **FLOAT_MULT** | `(register, 0x1248, 4)` | `(unique, 0xa300, 4), (unique, 0x10000048, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x80d258` | **FLOAT_MULT** | `(register, 0x1280, 4)` | `(unique, 0xa300, 4), (unique, 0x10000058, 4)` | Floating-point multiplication |
| 33 | `0x80d258` | **FLOAT_MULT** | `(register, 0x1284, 4)` | `(unique, 0xa300, 4), (unique, 0x1000005c, 4)` | Floating-point multiplication |
| 34 | `0x80d258` | **FLOAT_MULT** | `(register, 0x1288, 4)` | `(unique, 0xa300, 4), (unique, 0x10000064, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x80d25b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x80d25e` | **FLOAT_ADD** | `(register, 0x1240, 4)` | `(register, 0x1240, 4), (register, 0x1200, 4)` | Floating-point addition |
| 37 | `0x80d25e` | **FLOAT_ADD** | `(register, 0x1244, 4)` | `(register, 0x1244, 4), (register, 0x1204, 4)` | Floating-point addition |
| 38 | `0x80d25e` | **FLOAT_ADD** | `(register, 0x1248, 4)` | `(register, 0x1248, 4), (register, 0x1208, 4)` | Floating-point addition |
| | | | | | |
| 39 | `0x80d261` | **INT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000ac, 4), (const, 0xc, 4)` | Integer addition |
| 40 | `0x80d261` | **CAST** | `(unique, 0x100000ac, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 41 | `0x80d261` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x100000b0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 42 | `0x80d264` | **FLOAT_ADD** | `(register, 0x1280, 4)` | `(register, 0x1280, 4), (register, 0x1240, 4)` | Floating-point addition |
| 43 | `0x80d264` | **FLOAT_ADD** | `(register, 0x1284, 4)` | `(register, 0x1284, 4), (register, 0x1244, 4)` | Floating-point addition |
| 44 | `0x80d264` | **FLOAT_ADD** | `(register, 0x1288, 4)` | `(register, 0x1288, 4), (register, 0x1248, 4)` | Floating-point addition |
| | | | | | |
| 45 | `0x80d267` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0xffffffff, 4)` | Integer addition |
| 46 | `0x80d267` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x80d26b` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (unique, 0x100000...` | Store value to memory address |
| 48 | `0x80d26b` | **PIECE** | `(unique, 0x10000000, 8)` | `(register, 0x1284, 4), (register, 0x1280, 4)` | Concatenate two values into a larger one |
| | | | | | |
| 49 | `0x80d26f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x100000b4, 4), (register, 0x...` | Store value to memory address |
| 50 | `0x80d26f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x1c, 4), (const, 0x1, 4), (const, 0x8, 4)` | Pointer arithmetic with element-size scaling |
| 51 | `0x80d26f` | **CAST** | `(unique, 0x100000b4, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 52 | `0x80d274` | **CBRANCH** | `` | `(ram, 0x80d238, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 53 | `0x80d274` | **COPY** | `(unique, 0x100000a8, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 54 | `0x80d276` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x80d27c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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