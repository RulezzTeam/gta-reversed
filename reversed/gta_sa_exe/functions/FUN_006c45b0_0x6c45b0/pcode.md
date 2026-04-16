# P-code Listing: `FUN_006c45b0`

> **Function:** `FUN_006c45b0` | **Entry:** `0x6c45b0` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| undefined1 | undefined1 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c45ba` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 1 | `0x6c45ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 2 | `0x6c45bf` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 3 | `0x6c45bf` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x6c45c2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 5 | `0x6c45c4` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xc1c96c, 4), (const, 0x4c, 4)` | Integer multiplication |
| | | | | | |
| 6 | `0x6c45c7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 7 | `0x6c45c7` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xc1c990, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x6c45c7` | **INT_MULT** | `(unique, 0x1000005c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 9 | `0x6c45c7` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000028, 4), (unique, 0x1000005c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x6c45d1` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 11 | `0x6c45d1` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc1c994, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c45d1` | **INT_MULT** | `(unique, 0x10000064, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 13 | `0x6c45d1` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000064, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x6c45d7` | **INT_ADD** | `(register, 0x8, 4)` | `(ram, 0xc1c96c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 15 | `0x6c45d8` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 16 | `0x6c45d8` | **PTRSUB** | `(unique, 0x10000030, 4)` | `(const, 0x0, 4), (const, 0xc1c998, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c45d8` | **INT_MULT** | `(unique, 0x1000006c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 18 | `0x6c45d8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000030, 4), (unique, 0x1000006c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x6c45de` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x6c45de` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6c45e1` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x6c45e1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x6c45e4` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 24 | `0x6c45e6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 25 | `0x6c45e6` | **PTRSUB** | `(unique, 0x10000034, 4)` | `(const, 0x0, 4), (const, 0xc1c99c, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c45e6` | **INT_MULT** | `(unique, 0x1000007c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 27 | `0x6c45e6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000034, 4), (unique, 0x1000007c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x6c45ec` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 29 | `0x6c45ec` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0xc1c9a0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x6c45ec` | **INT_MULT** | `(unique, 0x10000084, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 31 | `0x6c45ec` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (unique, 0x10000084, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 32 | `0x6c45f6` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (unique, 0xa900, 4)` | Store value to memory address |
| 33 | `0x6c45f6` | **PTRSUB** | `(unique, 0x1000003c, 4)` | `(const, 0x0, 4), (const, 0xc1c9a4, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x6c45f6` | **INT_MULT** | `(unique, 0x1000008c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 35 | `0x6c45f6` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4), (unique, 0x1000008c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x6c45fc` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0xc, 4)` | Store value to memory address |
| 37 | `0x6c45fc` | **PTRSUB** | `(unique, 0x10000040, 4)` | `(const, 0x0, 4), (const, 0xc1c9a8, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x6c45fc` | **INT_MULT** | `(unique, 0x10000094, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 39 | `0x6c45fc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000040, 4), (unique, 0x10000094, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x6c4606` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x10, 4)` | Store value to memory address |
| 41 | `0x6c4606` | **PTRSUB** | `(unique, 0x10000044, 4)` | `(const, 0x0, 4), (const, 0xc1c9ac, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x6c4606` | **INT_MULT** | `(unique, 0x1000009c, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 43 | `0x6c4606` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000044, 4), (unique, 0x1000009c, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 44 | `0x6c4610` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x14, 4)` | Store value to memory address |
| 45 | `0x6c4610` | **PTRSUB** | `(unique, 0x10000048, 4)` | `(const, 0x0, 4), (const, 0xc1c9b0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x6c4610` | **INT_MULT** | `(unique, 0x100000a4, 4)` | `(ram, 0xc1c96c, 4), (const, 0x13, 4)` | Integer multiplication |
| 47 | `0x6c4610` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000048, 4), (unique, 0x100000a4, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 48 | `0x6c461a` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000004c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6c461a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x18, 1)` | Store value to memory address |
| 50 | `0x6c461a` | **PTRSUB** | `(unique, 0x1000004c, 4)` | `(const, 0x0, 4), (const, 0xc1c9b4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 51 | `0x6c4624` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000050, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6c4624` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (stack, 0x1c, 1)` | Store value to memory address |
| 53 | `0x6c4624` | **PTRSUB** | `(unique, 0x10000050, 4)` | `(const, 0x0, 4), (const, 0xc1c9b5, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 54 | `0x6c462a` | **COPY** | `(ram, 0xc1c96c, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x6c4630` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 56 | `0x6c4630` | **COPY** | `(ram, 0xc1c96c, 4)` | `(ram, 0xc1c96c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **STORE** | Store value to memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |