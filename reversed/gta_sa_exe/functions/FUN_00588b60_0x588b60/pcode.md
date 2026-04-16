# P-code Listing: `FUN_00588b60`

> **Function:** `FUN_00588b60` | **Entry:** `0x588b60` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| byte | byte | — |
| char | char | — |
| float | float | — |
| float10 | float10 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x588b60` | **INT_ZEXT** | `(register, 0x0, 4)` | `(stack, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x588b65` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(stack, 0x8, 4)` | P-code operation |
| | | | | | |
| 2 | `0x588b69` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x190, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x588b6f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x588b6f` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x588b6f` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x10000019, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x588b6f` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xb7cee7, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x588b6f` | **CAST** | `(unique, 0x10000019, 1)` | `(unique, 0x17000, 1)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x588b7a` | **INT2FLOAT** | `(unique, 0x1000000c, 4)` | `(register, 0x4, 4)` | P-code operation |
| | | | | | |
| 9 | `0x588b7e` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x1000000c, 4), (const, 0x42ca0000, 4)` | Floating-point less-than |
| | | | | | |
| 10 | `0x588b89` | **CBRANCH** | `` | `(ram, 0x588baa, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x588b8b` | **INT_SEXT** | `(register, 0x8, 4)` | `(stack, 0xc, 1)` | Sign-extend integer to a larger bit-width |
| | | | | | |
| 12 | `0x588b92` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0xc17048, 4)` | P-code operation |
| | | | | | |
| 13 | `0x588b9c` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3b124925, 4)` | P-code operation |
| 14 | `0x588b9c` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 15 | `0x588ba2` | **INT2FLOAT** | `(unique, 0xbad00, 10)` | `(register, 0x8, 4)` | P-code operation |
| 16 | `0x588ba2` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xbad00, 10)` | Floating-point multiplication |
| | | | | | |
| 17 | `0x588ba6` | **FLOAT2FLOAT** | `(unique, 0xc1500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 18 | `0x588ba6` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(unique, 0xc1500, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 19 | `0x588baa` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 20 | `0x588baa` | **MULTIEQUAL** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x588baa` | **COPY** | `(ram, 0xc17048, 4)` | `(ram, 0xc17048, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **FLOAT2FLOAT** | P-code operation |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **INT2FLOAT** | P-code operation |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_SEXT** | Sign-extend integer to a larger bit-width |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |