# P-code Listing: `FUN_007cb828`

> **Function:** `FUN_007cb828` | **Entry:** `0x7cb828` | **Total ops:** 76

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
| 0 | `0x7cb828` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x7cb82a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x7cb82c` | **FLOAT_MULT** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 3 | `0x7cb82e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x7cb82e` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x7cb831` | **FLOAT_MULT** | `(unique, 0x10000010, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x7cb833` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x7cb833` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7cb836` | **FLOAT_MULT** | `(unique, 0x10000018, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 9 | `0x7cb838` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x7cb838` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x7cb83b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 12 | `0x7cb83b` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x7cb83e` | **FLOAT_MULT** | `(unique, 0x10000210, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 14 | `0x7cb840` | **FLOAT_ADD** | `(unique, 0x10000214, 4)` | `(unique, 0x10000210, 4), (unique, 0x10000008, 4)` | Floating-point addition |
| | | | | | |
| 15 | `0x7cb842` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 16 | `0x7cb842` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x7cb845` | **FLOAT_MULT** | `(unique, 0x100001f0, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x7cb847` | **FLOAT_ADD** | `(unique, 0x100001d4, 4)` | `(unique, 0x100001f0, 4), (unique, 0x10000010, 4)` | Floating-point addition |
| | | | | | |
| 19 | `0x7cb849` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x7cb849` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x7cb84c` | **FLOAT_MULT** | `(unique, 0x10000200, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 22 | `0x7cb84e` | **FLOAT_ADD** | `(unique, 0x1000003c, 4)` | `(unique, 0x10000200, 4), (unique, 0x10000018, 4)` | Floating-point addition |
| | | | | | |
| 23 | `0x7cb850` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x7cb850` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 25 | `0x7cb853` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 26 | `0x7cb853` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 27 | `0x7cb856` | **FLOAT_MULT** | `(unique, 0x100002b4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x7cb858` | **FLOAT_ADD** | `(unique, 0x10000238, 4)` | `(unique, 0x100002b4, 4), (unique, 0x10000214, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x7cb85a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 30 | `0x7cb85a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 31 | `0x7cb85d` | **FLOAT_ADD** | `(unique, 0x10000244, 4)` | `(unique, 0xa900, 4), (unique, 0x10000238, 4)` | Floating-point addition |
| | | | | | |
| 32 | `0x7cb85f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7cb85f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 34 | `0x7cb862` | **FLOAT_MULT** | `(unique, 0x10000114, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x7cb864` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 36 | `0x7cb866` | **FLOAT_MULT** | `(unique, 0x10000254, 4)` | `(unique, 0xa900, 4), (unique, 0x10000244, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7cb868` | **FLOAT_ADD** | `(unique, 0x10000120, 4)` | `(unique, 0x10000114, 4), (unique, 0x100001d4, 4)` | Floating-point addition |
| | | | | | |
| 38 | `0x7cb86a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 39 | `0x7cb86a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x7cb86d` | **FLOAT_ADD** | `(unique, 0x1000012c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000120, 4)` | Floating-point addition |
| | | | | | |
| 41 | `0x7cb86f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 42 | `0x7cb86f` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 43 | `0x7cb872` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 44 | `0x7cb874` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 45 | `0x7cb876` | **FLOAT_MULT** | `(unique, 0x10000140, 4)` | `(unique, 0xa900, 4), (unique, 0x1000012c, 4)` | Floating-point multiplication |
| | | | | | |
| 46 | `0x7cb878` | **FLOAT_ADD** | `(unique, 0x10000080, 4)` | `(unique, 0x100000f4, 4), (unique, 0x1000003c, 4)` | Floating-point addition |
| | | | | | |
| 47 | `0x7cb87a` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 48 | `0x7cb87a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0xc, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7cb87d` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000080, 4)` | Floating-point addition |
| | | | | | |
| 50 | `0x7cb87f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 51 | `0x7cb882` | **CBRANCH** | `` | `(ram, 0x7cb8a1, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7cb884` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 53 | `0x7cb886` | **FLOAT_ADD** | `(unique, 0x1000028c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000254, 4)` | Floating-point addition |
| | | | | | |
| 54 | `0x7cb888` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 55 | `0x7cb88a` | **FLOAT_MULT** | `(unique, 0x100000a4, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 56 | `0x7cb88c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 57 | `0x7cb88c` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 58 | `0x7cb88f` | **FLOAT_ADD** | `(unique, 0x1000016c, 4)` | `(unique, 0xa900, 4), (unique, 0x10000140, 4)` | Floating-point addition |
| | | | | | |
| 59 | `0x7cb893` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000028...` | Store value to memory address |
| | | | | | |
| 60 | `0x7cb895` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 61 | `0x7cb895` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 62 | `0x7cb898` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0xa900, 4), (unique, 0x100000a4, 4)` | Floating-point addition |
| | | | | | |
| 63 | `0x7cb89a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 64 | `0x7cb89a` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 65 | `0x7cb89d` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 66 | `0x7cb89d` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 67 | `0x7cb8a0` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| | | | | | |
| 68 | `0x7cb8a3` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x0, 4), (unique, 0x1000025...` | Store value to memory address |
| | | | | | |
| 69 | `0x7cb8a5` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x1c, 4)` | Load value from memory address |
| | | | | | |
| 70 | `0x7cb8a7` | **FLOAT_MULT** | `(unique, 0x100000d4, 4)` | `(unique, 0xa900, 4), (unique, 0x1000008c, 4)` | Floating-point multiplication |
| | | | | | |
| 71 | `0x7cb8a9` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100001...` | Store value to memory address |
| 72 | `0x7cb8a9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 73 | `0x7cb8ac` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 74 | `0x7cb8ac` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 75 | `0x7cb8af` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_ADD** | Floating-point addition |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |