# P-code Listing: `FUN_00412970`

> **Function:** `FUN_00412970` | **Entry:** `0x412970` | **Total ops:** 53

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41297b` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 1 | `0x41297d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 2 | `0x41297d` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x41297f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 4 | `0x41297f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 5 | `0x412982` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 6 | `0x412982` | **FLOAT_SUB** | `(unique, 0x1000023c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 7 | `0x412982` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x412985` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x412985` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x41298c` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x41298c` | **FLOAT_SUB** | `(unique, 0x10000204, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 12 | `0x41298c` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x41298f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0xc, 4)` | Load value from memory address |
| | | | | | |
| 14 | `0x412991` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| 15 | `0x412991` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x412993` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x412993` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x412996` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x412996` | **FLOAT_SUB** | `(unique, 0x1000025c, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 20 | `0x412996` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x41299d` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 22 | `0x41299d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4129a0` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 24 | `0x4129a0` | **FLOAT_SUB** | `(unique, 0x10000268, 4)` | `(unique, 0xa900, 4), (unique, 0xa900, 4)` | Floating-point subtraction |
| 25 | `0x4129a0` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x4129a9` | **FLOAT_MULT** | `(unique, 0x1000002c, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 27 | `0x4129af` | **FLOAT_MULT** | `(unique, 0x100001ac, 4)` | `(unique, 0x10000268, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 28 | `0x4129b1` | **FLOAT_ADD** | `(unique, 0x100001a4, 4)` | `(unique, 0x100001ac, 4), (unique, 0x1000002c, 4)` | Floating-point addition |
| | | | | | |
| 29 | `0x4129b7` | **FLOAT_MULT** | `(unique, 0x10000190, 4)` | `(unique, 0x1000025c, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 30 | `0x4129b9` | **FLOAT_ADD** | `(unique, 0x10000194, 4)` | `(unique, 0x10000190, 4), (unique, 0x100001a4, 4)` | Floating-point addition |
| | | | | | |
| 31 | `0x4129c3` | **FLOAT_MULT** | `(unique, 0x100000c4, 4)` | `(unique, 0x10000268, 4), (unique, 0x10000268, 4)` | Floating-point multiplication |
| | | | | | |
| 32 | `0x4129cb` | **FLOAT_MULT** | `(unique, 0x100000d0, 4)` | `(unique, 0x1000025c, 4), (unique, 0x1000025c, 4)` | Floating-point multiplication |
| | | | | | |
| 33 | `0x4129cf` | **FLOAT_ADD** | `(unique, 0x100000bc, 4)` | `(unique, 0x100000d0, 4), (unique, 0x100000c4, 4)` | Floating-point addition |
| | | | | | |
| 34 | `0x4129d3` | **FLOAT_MULT** | `(unique, 0x100000dc, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 35 | `0x4129d5` | **FLOAT_ADD** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000dc, 4), (unique, 0x100000bc, 4)` | Floating-point addition |
| | | | | | |
| 36 | `0x4129db` | **FLOAT_MULT** | `(unique, 0x10000148, 4)` | `(unique, 0x10000194, 4), (unique, 0x10000194, 4)` | Floating-point multiplication |
| | | | | | |
| 37 | `0x4129e1` | **FLOAT_MULT** | `(unique, 0x10000064, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 38 | `0x4129e5` | **FLOAT_MULT** | `(unique, 0x1000024c, 4)` | `(unique, 0x10000204, 4), (unique, 0x10000204, 4)` | Floating-point multiplication |
| | | | | | |
| 39 | `0x4129e7` | **FLOAT_ADD** | `(unique, 0x1000006c, 4)` | `(unique, 0x1000024c, 4), (unique, 0x10000064, 4)` | Floating-point addition |
| | | | | | |
| 40 | `0x4129eb` | **FLOAT_MULT** | `(unique, 0x10000154, 4)` | `(unique, 0x1000023c, 4), (unique, 0x1000023c, 4)` | Floating-point multiplication |
| | | | | | |
| 41 | `0x4129ed` | **FLOAT_ADD** | `(unique, 0x10000078, 4)` | `(unique, 0x10000154, 4), (unique, 0x1000006c, 4)` | Floating-point addition |
| | | | | | |
| 42 | `0x4129ef` | **FLOAT_DIV** | `(unique, 0x10000080, 4)` | `(unique, 0x10000148, 4), (unique, 0x10000078, 4)` | Floating-point division |
| | | | | | |
| 43 | `0x4129f1` | **FLOAT_SUB** | `(unique, 0x10000088, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000080, 4)` | Floating-point subtraction |
| | | | | | |
| 44 | `0x412a03` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Floating-point less-than |
| 45 | `0x412a03` | **FLOAT_EQUAL** | `(unique, 0x53000, 1)` | `(unique, 0x10000088, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| | | | | | |
| 46 | `0x412a0b` | **INT_NOTEQUAL** | `(unique, 0x49a00, 1)` | `(unique, 0x52e00, 1), (unique, 0x53000, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 47 | `0x412a0e` | **CBRANCH** | `` | `(ram, 0x412a1a, 1), (unique, 0x49a00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 48 | `0x412a10` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 49 | `0x412a19` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| | | | | | |
| 50 | `0x412a1a` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0x10000088, 4)` | P-code operation |
| | | | | | |
| 51 | `0x412a1e` | **FLOAT_SQRT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10)` | Floating-point square root |
| | | | | | |
| 52 | `0x412a23` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **LOAD** | Load value from memory address |
| **FLOAT_SUB** | Floating-point subtraction |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_LESS** | Floating-point less-than |
| **FLOAT_EQUAL** | Floating-point equality comparison |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT2FLOAT** | P-code operation |
| **RETURN** | Return from current function |
| **FLOAT_SQRT** | Floating-point square root |