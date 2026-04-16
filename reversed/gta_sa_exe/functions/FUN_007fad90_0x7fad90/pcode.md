# P-code Listing: `FUN_007fad90`

> **Function:** `FUN_007fad90` | **Entry:** `0x7fad90` | **Total ops:** 56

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
| float * | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fad9a` | **INT_ADD** | `(unique, 0x100000b3, 4)` | `(stack, 0x4, 4), (const, 0x94, 4)` | Integer addition |
| 1 | `0x7fad9a` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x100000b3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x7fada0` | **COPY** | `(register, 0x18, 4)` | `(const, 0x6, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x7fada5` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x6800, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x7fada5` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x7fada9` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x100000b7, 4)` | Load value from memory address |
| 6 | `0x7fada9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7fada9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7fada9` | **CAST** | `(unique, 0x100000b7, 4)` | `(unique, 0x6600, 4)` | Type cast without changing bit representation |
| | | | | | |
| 9 | `0x7fadb2` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x1000000c, 4)` | Integer addition |
| 10 | `0x7fadb2` | **INT_MULT** | `(unique, 0x1000000c, 4)` | `(register, 0x0, 4), (const, 0xfffffff4, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x7fadb6` | **INT_ADD** | `(unique, 0x100000bf, 4)` | `(unique, 0x100000bb, 4), (const, 0x11, 4)` | Integer addition |
| 12 | `0x7fadb6` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x7fadb6` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 14 | `0x7fadb6` | **CAST** | `(unique, 0x100000bb, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 15 | `0x7fadb6` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000bf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 16 | `0x7fadb9` | **INT_ADD** | `(unique, 0x100000c3, 4)` | `(register, 0x1c, 4), (const, 0xc, 4)` | Integer addition |
| 17 | `0x7fadb9` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 18 | `0x7fadb9` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000c3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 19 | `0x7fadc4` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x10000080, 4)` | Integer addition |
| 20 | `0x7fadc4` | **INT_MULT** | `(unique, 0x10000080, 4)` | `(register, 0x0, 4), (const, 0xfffffff4, 4)` | Integer multiplication |
| | | | | | |
| 21 | `0x7fadc8` | **INT_ADD** | `(unique, 0x100000cb, 4)` | `(unique, 0x100000c7, 4), (const, 0x12, 4)` | Integer addition |
| 22 | `0x7fadc8` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7fadc8` | **INT_ZEXT** | `(register, 0x0, 4)` | `(unique, 0x17000, 1)` | Zero-extend integer to a larger bit-width |
| 24 | `0x7fadc8` | **CAST** | `(unique, 0x100000c7, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| 25 | `0x7fadc8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cb, 4)` | Type cast without changing bit representation |
| | | | | | |
| 26 | `0x7fadcb` | **INT_ADD** | `(unique, 0x100000cf, 4)` | `(register, 0x1c, 4), (const, 0x10, 4)` | Integer addition |
| 27 | `0x7fadcb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 28 | `0x7fadcb` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000cf, 4)` | Type cast without changing bit representation |
| | | | | | |
| 29 | `0x7fadd6` | **INT_ADD** | `(register, 0x1c, 4)` | `(stack, 0x8, 4), (unique, 0x10000088, 4)` | Integer addition |
| 30 | `0x7fadd6` | **INT_MULT** | `(unique, 0x10000088, 4)` | `(register, 0x0, 4), (const, 0xfffffff4, 4)` | Integer multiplication |
| | | | | | |
| 31 | `0x7fadd8` | **INT_ADD** | `(unique, 0x100000d3, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| 32 | `0x7fadd8` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 33 | `0x7fadd8` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x100000d3, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x7faddb` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 35 | `0x7faddb` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 36 | `0x7fadde` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x7fade2` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| 38 | `0x7fade2` | **FLOAT_MULT** | `(unique, 0x10000024, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x7fade4` | **FLOAT_ADD** | `(unique, 0x10000028, 4)` | `(unique, 0x10000024, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x7fade6` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 41 | `0x7fade6` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 42 | `0x7fade9` | **FLOAT_MULT** | `(unique, 0x10000044, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point multiplication |
| | | | | | |
| 43 | `0x7fadeb` | **FLOAT_ADD** | `(unique, 0x10000034, 4)` | `(unique, 0x10000044, 4), (unique, 0x10000028, 4)` | Floating-point addition |
| | | | | | |
| 44 | `0x7fadef` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 45 | `0x7fadef` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x4, 4), (const, 0x3, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 46 | `0x7fadf6` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xa900, 4), (unique, 0x10000034, 4)` | Floating-point less-than |
| | | | | | |
| 47 | `0x7fadfd` | **CBRANCH** | `` | `(ram, 0x7fae0d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x7fadff` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 49 | `0x7fae02` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0xffffffff, 4)` | Integer addition |
| 50 | `0x7fae02` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x18, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 51 | `0x7fae03` | **CBRANCH** | `` | `(ram, 0x7fada5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 52 | `0x7fae06` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 53 | `0x7fae0c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 54 | `0x7fae0e` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 55 | `0x7fae11` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_MULT** | Integer multiplication |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |