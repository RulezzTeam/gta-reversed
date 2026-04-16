# P-code Listing: `FUN_0059f0c0`

> **Function:** `FUN_0059f0c0` | **Entry:** `0x59f0c0` | **Total ops:** 23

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
| byte | byte | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f0c4` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(ram, 0x8d12c0, 4)` | P-code operation |
| | | | | | |
| 1 | `0x59f0cc` | **INT_AND** | `(register, 0x4, 1)` | `(stack, 0x4, 1), (const, 0xf, 1)` | Bitwise AND |
| | | | | | |
| 2 | `0x59f0cf` | **INT_ZEXT** | `(register, 0x8, 4)` | `(register, 0x4, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 3 | `0x59f0d6` | **INT_RIGHT** | `(register, 0x0, 1)` | `(stack, 0x4, 1), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 4 | `0x59f0d9` | **INT_ZEXT** | `(register, 0x0, 4)` | `(register, 0x0, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 5 | `0x59f0dc` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 6 | `0x59f0e4` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 7 | `0x59f0e4` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 8 | `0x59f0e8` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d888889, 4)` | P-code operation |
| 9 | `0x59f0e8` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x59f0ee` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(const, 0x3f800000, 4)` | P-code operation |
| | | | | | |
| 11 | `0x59f0f4` | **FLOAT_SUB** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point subtraction |
| | | | | | |
| 12 | `0x59f0f6` | **FLOAT_MULT** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 13 | `0x59f0f8` | **INT2FLOAT** | `(register, 0x1100, 10)` | `(register, 0x0, 4)` | P-code operation |
| | | | | | |
| 14 | `0x59f0fc` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(stack, 0x8, 4)` | P-code operation |
| 15 | `0x59f0fc` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 16 | `0x59f100` | **FLOAT2FLOAT** | `(unique, 0xba500, 10)` | `(const, 0x3d888889, 4)` | P-code operation |
| 17 | `0x59f100` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (unique, 0xba500, 10)` | Floating-point multiplication |
| | | | | | |
| 18 | `0x59f106` | **FLOAT_MULT** | `(register, 0x1100, 10)` | `(register, 0x1100, 10), (register, 0x1100, 10)` | Floating-point multiplication |
| | | | | | |
| 19 | `0x59f108` | **FLOAT_ADD** | `(register, 0x1110, 10)` | `(register, 0x1100, 10), (register, 0x1110, 10)` | Floating-point addition |
| | | | | | |
| 20 | `0x59f10a` | **COPY** | `(register, 0x1100, 10)` | `(register, 0x1110, 10)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x59f10c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |
| 22 | `0x59f10c` | **COPY** | `(ram, 0x8d12c0, 4)` | `(ram, 0x8d12c0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **FLOAT2FLOAT** | P-code operation |
| **INT_AND** | Bitwise AND |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_ADD** | Floating-point addition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |