# P-code Listing: `FUN_00769fab`

> **Function:** `FUN_00769fab` | **Entry:** `0x769fab` | **Total ops:** 74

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x769fb4` | **INT_NOTEQUAL** | `(unique, 0x10000129, 1)` | `(unique, 0x1000012a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x769fbd` | **CBRANCH** | `` | `(ram, 0x76a026, 1), (unique, 0x10000129, 1)` | Conditional branch based on boolean condition |
| 2 | `0x769fbd` | **MULTIEQUAL** | `(unique, 0x1000012a, 4)` | `(stack, 0x18, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x769fbd` | **MULTIEQUAL** | `(unique, 0x1000012e, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x769fbd` | **MULTIEQUAL** | `(unique, 0x10000132, 4)` | `(stack, 0xc, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x769fbd` | **COPY** | `(unique, 0x10000136, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x769fc7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x769fc7` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x769fcc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x769fcc` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 10 | `0x769fcc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x769fcf` | **INT_ADD** | `(unique, 0x10000142, 4)` | `(unique, 0x1000013e, 4), (stack, 0x8, 4)` | Integer addition |
| 12 | `0x769fcf` | **CAST** | `(unique, 0x1000013e, 4)` | `(unique, 0x1000012e, 4)` | Type cast without changing bit representation |
| 13 | `0x769fcf` | **CAST** | `(register, 0xc, 4)` | `(unique, 0x10000142, 4)` | Type cast without changing bit representation |
| | | | | | |
| 14 | `0x769fd2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| | | | | | |
| 15 | `0x769fd7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x14, 4)` | Load value from memory address |
| 16 | `0x769fd7` | **FLOAT_MULT** | `(unique, 0x10000030, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x769fd9` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x10000030, 4), (unique, 0x10000018, 4)` | Floating-point addition |
| | | | | | |
| 18 | `0x769fdb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x769fdb` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000020, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 20 | `0x769fdb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x769fe1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x769fe1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x769fe4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| 24 | `0x769fe4` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 25 | `0x769fe6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x769fe6` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x769fe9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x769fe9` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 29 | `0x769fe9` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x769fec` | **FLOAT_ADD** | `(unique, 0x1000004c, 4)` | `(unique, 0x1000005c, 4), (unique, 0x10000044, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x769fee` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 32 | `0x769fee` | **FLOAT_ADD** | `(unique, 0x10000054, 4)` | `(unique, 0x1000004c, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 33 | `0x769fee` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x769ff4` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x769ff4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x769ff7` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| 37 | `0x769ff7` | **FLOAT_MULT** | `(unique, 0x10000070, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x769ff9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x769ff9` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x769ffc` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x769ffc` | **FLOAT_MULT** | `(unique, 0x10000088, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 42 | `0x769ffc` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x769fff` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000088, 4), (unique, 0x10000070, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x76a001` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x76a001` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x10000078, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 46 | `0x76a001` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 47 | `0x76a007` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000132, 4)` | Load value from memory address |
| | | | | | |
| 48 | `0x76a009` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 49 | `0x76a009` | **FLOAT_MULT** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 50 | `0x76a009` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x76a00c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 52 | `0x76a00c` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000132, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 53 | `0x76a00f` | **INT_ADD** | `(unique, 0x1000014a, 4)` | `(unique, 0x10000146, 4), (stack, 0x10, 4)` | Integer addition |
| 54 | `0x76a00f` | **CAST** | `(unique, 0x10000146, 4)` | `(unique, 0x10000132, 4)` | Type cast without changing bit representation |
| 55 | `0x76a00f` | **CAST** | `(register, 0x8, 4)` | `(unique, 0x1000014a, 4)` | Type cast without changing bit representation |
| | | | | | |
| 56 | `0x76a012` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x1000012a, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 57 | `0x76a013` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 58 | `0x76a013` | **FLOAT_MULT** | `(unique, 0x100000b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 59 | `0x76a013` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0x7, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 60 | `0x76a016` | **FLOAT_ADD** | `(unique, 0x100000a4, 4)` | `(unique, 0x100000b4, 4), (unique, 0x1000009c, 4)` | Floating-point addition |
| | | | | | |
| 61 | `0x76a018` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 62 | `0x76a018` | **FLOAT_ADD** | `(unique, 0x100000ac, 4)` | `(unique, 0x100000a4, 4), (unique, 0xa900, 4)` | Floating-point addition |
| 63 | `0x76a018` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x14, 4), (const, 0xf, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 64 | `0x76a01e` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x1000012e, 4), (unique, 0x10...` | Store value to memory address |
| 65 | `0x76a01e` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x1000012e, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 66 | `0x76a01f` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 67 | `0x76a01f` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x1000012e, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 68 | `0x76a020` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| 69 | `0x76a020` | **PTRADD** | `(unique, 0x16b00, 4)` | `(unique, 0x1000012e, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 70 | `0x76a021` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x16b00, 4), (unique, 0x10000...` | Store value to memory address |
| | | | | | |
| 71 | `0x76a022` | **COPY** | `(unique, 0x1000013a, 4)` | `(register, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 72 | `0x76a026` | **COPY** | `(register, 0x0, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 73 | `0x76a02b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **FLOAT_ADD** | Floating-point addition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |