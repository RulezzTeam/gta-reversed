# P-code Listing: `FUN_00441b70`

> **Function:** `FUN_00441b70` | **Entry:** `0x441b70` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| float | float | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441b75` | **COPY** | `(register, 0x4, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x441b7a` | **FLOAT_SUB** | `(unique, 0x10000008, 4)` | `(stack, 0x4, 4), (const, 0x44d0c000, 4)` | Floating-point subtraction |
| | | | | | |
| 2 | `0x441b84` | **FLOAT_SUB** | `(unique, 0x10000140, 4)` | `(stack, 0x8, 4), (const, 0xc48e2000, 4)` | Floating-point subtraction |
| | | | | | |
| 3 | `0x441b8c` | **FLOAT_MULT** | `(unique, 0x10000138, 4)` | `(unique, 0x10000140, 4), (unique, 0x10000140, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x441b90` | **FLOAT_MULT** | `(unique, 0x1000001c, 4)` | `(unique, 0x10000008, 4), (unique, 0x10000008, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x441b92` | **FLOAT_ADD** | `(unique, 0x10000020, 4)` | `(unique, 0x1000001c, 4), (unique, 0x10000138, 4)` | Floating-point addition |
| | | | | | |
| 6 | `0x441b94` | **FLOAT_SQRT** | `(unique, 0x10000028, 4)` | `(unique, 0x10000020, 4)` | Floating-point square root |
| | | | | | |
| 7 | `0x441b9e` | **FLOAT_SUB** | `(unique, 0x10000124, 4)` | `(stack, 0x4, 4), (const, 0x45071000, 4)` | Floating-point subtraction |
| | | | | | |
| 8 | `0x441ba8` | **FLOAT_SUB** | `(unique, 0x100000fc, 4)` | `(stack, 0x8, 4), (const, 0x4505c000, 4)` | Floating-point subtraction |
| | | | | | |
| 9 | `0x441bb0` | **FLOAT_MULT** | `(unique, 0x100000f4, 4)` | `(unique, 0x100000fc, 4), (unique, 0x100000fc, 4)` | Floating-point multiplication |
| | | | | | |
| 10 | `0x441bb4` | **FLOAT_MULT** | `(unique, 0x10000110, 4)` | `(unique, 0x10000124, 4), (unique, 0x10000124, 4)` | Floating-point multiplication |
| | | | | | |
| 11 | `0x441bb6` | **FLOAT_ADD** | `(unique, 0x100000ec, 4)` | `(unique, 0x10000110, 4), (unique, 0x100000f4, 4)` | Floating-point addition |
| | | | | | |
| 12 | `0x441bb8` | **FLOAT_SQRT** | `(unique, 0x100000e4, 4)` | `(unique, 0x100000ec, 4)` | Floating-point square root |
| | | | | | |
| 13 | `0x441bc2` | **FLOAT_LESS** | `(unique, 0x52e00, 1)` | `(unique, 0x100000e4, 4), (unique, 0x10000028, 4)` | Floating-point less-than |
| | | | | | |
| 14 | `0x441bc9` | **CBRANCH** | `` | `(ram, 0x441bd6, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x441bc9` | **COPY** | `(unique, 0x10000166, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x441bcd` | **COPY** | `(register, 0x4, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x441bd2` | **COPY** | `(unique, 0x1000016a, 4)` | `(unique, 0x100000e4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x441bd6` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x441bd6` | **MULTIEQUAL** | `(unique, 0x10000058, 4)` | `(unique, 0x10000166, 4), (unique, 0x1000016a, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 20 | `0x441bda` | **FLOAT_SUB** | `(unique, 0x100000c4, 4)` | `(stack, 0x4, 4), (const, 0xc4e24000, 4)` | Floating-point subtraction |
| | | | | | |
| 21 | `0x441be4` | **FLOAT_SUB** | `(unique, 0x1000009c, 4)` | `(stack, 0x8, 4), (const, 0x445d0000, 4)` | Floating-point subtraction |
| | | | | | |
| 22 | `0x441bec` | **FLOAT_MULT** | `(unique, 0x10000094, 4)` | `(unique, 0x1000009c, 4), (unique, 0x1000009c, 4)` | Floating-point multiplication |
| | | | | | |
| 23 | `0x441bf0` | **FLOAT_MULT** | `(unique, 0x100000b0, 4)` | `(unique, 0x100000c4, 4), (unique, 0x100000c4, 4)` | Floating-point multiplication |
| | | | | | |
| 24 | `0x441bf2` | **FLOAT_ADD** | `(unique, 0x1000008c, 4)` | `(unique, 0x100000b0, 4), (unique, 0x10000094, 4)` | Floating-point addition |
| | | | | | |
| 25 | `0x441bf4` | **FLOAT_SQRT** | `(unique, 0x10000084, 4)` | `(unique, 0x1000008c, 4)` | Floating-point square root |
| | | | | | |
| 26 | `0x441bfa` | **FLOAT_LESSEQUAL** | `(unique, 0x52e00, 1)` | `(unique, 0x10000058, 4), (unique, 0x10000084, 4)` | Floating-point less-than-or-equal |
| | | | | | |
| 27 | `0x441c03` | **COPY** | `(register, 0x0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x441c08` | **CBRANCH** | `` | `(ram, 0x441c0c, 1), (unique, 0x52e00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x441c08` | **COPY** | `(unique, 0x1000015e, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x441c0a` | **COPY** | `(unique, 0x10000162, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x441c0c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000015e, 4), (unique, 0x10000162, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 32 | `0x441c0d` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **FLOAT_SUB** | Floating-point subtraction |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **FLOAT_SQRT** | Floating-point square root |
| **FLOAT_LESS** | Floating-point less-than |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **FLOAT_LESSEQUAL** | Floating-point less-than-or-equal |
| **RETURN** | Return from current function |