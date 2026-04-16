# P-code Listing: `FUN_0060a820`

> **Function:** `FUN_0060a820` | **Entry:** `0x60a820` | **Total ops:** 41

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
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x60a820` | **INT_ADD** | `(unique, 0x1000003c, 4)` | `(register, 0x4, 4), (const, 0x480, 4)` | Integer addition |
| 1 | `0x60a820` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 2 | `0x60a820` | **CAST** | `(unique, 0x6800, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x60a826` | **INT_ADD** | `(unique, 0x10000040, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 4 | `0x60a826` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x60a826` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000040, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x60a82f` | **INT_ADD** | `(unique, 0x10000044, 4)` | `(unique, 0x17200, 4), (const, 0x1c, 4)` | Integer addition |
| 7 | `0x60a82f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 8 | `0x60a82f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 9 | `0x60a82f` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000044, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x60a834` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(ram, 0x8d2458, 4), (unique, 0xa900, 4)` | Floating-point less-than |
| | | | | | |
| 11 | `0x60a837` | **CBRANCH** | `` | `(ram, 0x60a872, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x60a839` | **FLOAT2FLOAT** | `(unique, 0xb4b00, 10)` | `(ram, 0x8d2458, 4)` | P-code operation |
| 13 | `0x60a839` | **FLOAT_DIV** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb4b00, 10)` | Floating-point division |
| | | | | | |
| 14 | `0x60a83f` | **FLOAT2FLOAT** | `(unique, 0xc0900, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 15 | `0x60a83f` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xc0900, 10)` | Floating-point subtraction |
| | | | | | |
| 16 | `0x60a845` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 17 | `0x60a84f` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 18 | `0x60a852` | **CBRANCH** | `` | `(ram, 0x60a85c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x60a856` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 20 | `0x60a85c` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x60a860` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 22 | `0x60a863` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000038, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 23 | `0x60a863` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000048, 4)` | Load value from memory address |
| 24 | `0x60a863` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 25 | `0x60a863` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| 26 | `0x60a863` | **PTRSUB** | `(unique, 0x10000038, 4)` | `(const, 0x0, 4), (const, 0x8d247c, 4)` | Pointer subtraction or struct field offset access |
| 27 | `0x60a863` | **CAST** | `(unique, 0x10000048, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 28 | `0x60a869` | **FLOAT2FLOAT** | `(unique, 0xb2500, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| 29 | `0x60a869` | **FLOAT_ADD** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xb2500, 10)` | Floating-point addition |
| | | | | | |
| 30 | `0x60a86f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 31 | `0x60a86f` | **COPY** | `(ram, 0x8d2458, 4)` | `(ram, 0x8d2458, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 32 | `0x60a872` | **FLOAT2FLOAT** | `(unique, 0xb4600, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 33 | `0x60a87a` | **FLOAT_LESS** | `(register, 0x206, 1)` | `(unique, 0xb4600, 10), (register, 0x1100, 10)` | Floating-point less-than |
| | | | | | |
| 34 | `0x60a87d` | **CBRANCH** | `` | `(ram, 0x60a888, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 35 | `0x60a87f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 36 | `0x60a885` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 37 | `0x60a885` | **COPY** | `(ram, 0x8d2458, 4)` | `(ram, 0x8d2458, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 38 | `0x60a888` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x0, 4)` | P-code operation |
| | | | | | |
| 39 | `0x60a88e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 40 | `0x60a88e` | **COPY** | `(ram, 0x8d2458, 4)` | `(ram, 0x8d2458, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **FLOAT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **FLOAT_DIV** | Floating-point division |
| **FLOAT_SUB** | Floating-point subtraction |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **FLOAT_MULT** | Floating-point multiplication |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **FLOAT_ADD** | Floating-point addition |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |