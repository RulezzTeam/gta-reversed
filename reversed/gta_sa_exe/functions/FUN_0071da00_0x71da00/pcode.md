# P-code Listing: `FUN_0071da00`

> **Function:** `FUN_0071da00` | **Entry:** `0x71da00` | **Total ops:** 87

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0059c890` | `0x59c890` | — | [method.md](../FUN_0059c890_0x59c890/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| float * | float | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71da09` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x71da13` | **CALL** | `(unique, 0x100000d4, 4)` | `(ram, 0x59c890, 8), (unique, 0x7600, 4), (unique, 0x10000...` | Direct function call |
| 2 | `0x71da13` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x71da13` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x71da13` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x71da13` | **PTRSUB** | `(unique, 0x100000ac, 4)` | `(const, 0x0, 4), (const, 0xb6fa2c, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x71da13` | **CAST** | `(register, 0x0, 4)` | `(unique, 0x100000d4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x71da18` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| | | | | | |
| 8 | `0x71da20` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 9 | `0x71da20` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 10 | `0x71da20` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x71da20` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x71da22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x71da22` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x71da25` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 15 | `0x71da25` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 16 | `0x71da25` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x71da25` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x71da25` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x71da28` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 20 | `0x71da28` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x71da2b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 22 | `0x71da2b` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x71da2b` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x71da2b` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x71da2b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x71da2e` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 27 | `0x71da2e` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 28 | `0x71da40` | **CBRANCH** | `` | `(ram, 0x71daa9, 1), (unique, 0x10000045, 1)` | Conditional branch based on boolean condition |
| 29 | `0x71da40` | **FLOAT_LESS** | `(unique, 0x10000045, 1)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 30 | `0x71da4c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 31 | `0x71da4c` | **FLOAT_DIV** | `(unique, 0x1000004c, 4)` | `(const, 0x3f800000, 4), (unique, 0xa900, 4)` | Floating-point division |
| 32 | `0x71da4c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 33 | `0x71da4f` | **INT2FLOAT** | `(unique, 0x1000007c, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 34 | `0x71da55` | **FLOAT_MULT** | `(unique, 0x10000050, 4)` | `(unique, 0x1000007c, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x71da57` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| 36 | `0x71da57` | **FLOAT_MULT** | `(unique, 0x10000074, 4)` | `(unique, 0x10000050, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x71da59` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x8, 4), (unique, 0x10000074, 4)` | Store value to memory address |
| 38 | `0x71da59` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 39 | `0x71da59` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| 40 | `0x71da59` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 41 | `0x71da5b` | **INT2FLOAT** | `(unique, 0x10000070, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 42 | `0x71da61` | **FLOAT_MULT** | `(unique, 0x10000054, 4)` | `(unique, 0x10000070, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x71da63` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 44 | `0x71da63` | **FLOAT_MULT** | `(unique, 0x10000068, 4)` | `(unique, 0x10000054, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| 45 | `0x71da63` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x71da66` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x100000...` | Store value to memory address |
| 47 | `0x71da66` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 48 | `0x71da66` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 49 | `0x71da66` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified thro... |
| 50 | `0x71da66` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 51 | `0x71da6d` | **INT2FLOAT** | `(unique, 0x10000064, 4)` | `(ram, 0xc17044, 4)` | P-code operation |
| | | | | | |
| 52 | `0x71da73` | **FLOAT_MULT** | `(unique, 0x10000058, 4)` | `(unique, 0x10000064, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 53 | `0x71da75` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x10000058, 4)` | Store value to memory address |
| 54 | `0x71da75` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 55 | `0x71da75` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| 56 | `0x71da75` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xd0, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 57 | `0x71da77` | **INT2FLOAT** | `(unique, 0x10000060, 4)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 58 | `0x71da7d` | **FLOAT_MULT** | `(unique, 0x1000005c, 4)` | `(unique, 0x10000060, 4), (unique, 0x1000004c, 4)` | Floating-point multiplication |
| | | | | | |
| 59 | `0x71da7f` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x1000005c, 4)` | Store value to memory address |
| 60 | `0x71da7f` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 61 | `0x71da7f` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| 62 | `0x71da7f` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 63 | `0x71da83` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 64 | `0x71da85` | **FLOAT_DIV** | `(unique, 0x10000088, 4)` | `(unique, 0xa900, 4), (ram, 0x8d5038, 4)` | Floating-point division |
| | | | | | |
| 65 | `0x71da8b` | **FLOAT_MULT** | `(unique, 0x1000008c, 4)` | `(unique, 0x10000088, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 66 | `0x71da91` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x1000008c, 4)` | Store value to memory address |
| 67 | `0x71da91` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 68 | `0x71da91` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| 69 | `0x71da91` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 70 | `0x71da93` | **COPY** | `(register, 0x0, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 71 | `0x71da95` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x10, 4)` | Load value from memory address |
| | | | | | |
| 72 | `0x71da97` | **FLOAT_DIV** | `(unique, 0x1000009c, 4)` | `(unique, 0xa900, 4), (ram, 0x8d5038, 4)` | Floating-point division |
| | | | | | |
| 73 | `0x71da9d` | **FLOAT_MULT** | `(unique, 0x100000a0, 4)` | `(unique, 0x1000009c, 4), (const, 0x428c0000, 4)` | Floating-point multiplication |
| | | | | | |
| 74 | `0x71daa3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x100000a0, 4)` | Store value to memory address |
| 75 | `0x71daa3` | **INDIRECT** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 76 | `0x71daa3` | **INDIRECT** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| 77 | `0x71daa3` | **INDIRECT** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 78 | `0x71daa8` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 79 | `0x71daa8` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 80 | `0x71daa8` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 81 | `0x71daa8` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 82 | `0x71daa9` | **COPY** | `(register, 0x0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| | | | | | |
| 83 | `0x71daae` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 2)` | Return from current function |
| 84 | `0x71daae` | **COPY** | `(ram, 0x8d5038, 4)` | `(ram, 0x8d5038, 4)` | Direct copy/assignment of a value |
| 85 | `0x71daae` | **COPY** | `(ram, 0xc17044, 4)` | `(ram, 0xc17044, 4)` | Direct copy/assignment of a value |
| 86 | `0x71daae` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_DIV** | Floating-point division |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |