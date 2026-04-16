# P-code Listing: `FUN_006d4453`

> **Function:** `FUN_006d4453` | **Entry:** `0x6d4453` | **Total ops:** 30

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
| int | int | — |
| bool | bool | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d4453` | **CBRANCH** | `` | `(ram, 0x6d44a4, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 1 | `0x6d4459` | **INT_ADD** | `(register, 0x8, 4)` | `(stack, 0x20, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 2 | `0x6d445e` | **INT2FLOAT** | `(unique, 0x1000002d, 4)` | `(register, 0x8, 4)` | P-code operation |
| | | | | | |
| 3 | `0x6d4468` | **FLOAT_MULT** | `(unique, 0x10000021, 4)` | `(ram, 0x8d361c, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 4 | `0x6d4470` | **FLOAT_MULT** | `(unique, 0x10000031, 4)` | `(ram, 0x8d3620, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 5 | `0x6d447c` | **FLOAT_MULT** | `(unique, 0x10000035, 4)` | `(ram, 0x8d3624, 4), (unique, 0x1000002d, 4)` | Floating-point multiplication |
| | | | | | |
| 6 | `0x6d4482` | **FLOAT_ADD** | `(unique, 0x10000025, 4)` | `(unique, 0x10000021, 4), (stack, 0x0, 4)` | Floating-point addition |
| | | | | | |
| 7 | `0x6d4490` | **FLOAT_ADD** | `(unique, 0x10000008, 4)` | `(unique, 0x10000031, 4), (stack, 0x4, 4)` | Floating-point addition |
| | | | | | |
| 8 | `0x6d449c` | **FLOAT_ADD** | `(unique, 0x10000014, 4)` | `(unique, 0x10000035, 4), (stack, 0x8, 4)` | Floating-point addition |
| | | | | | |
| 9 | `0x6d44a4` | **MULTIEQUAL** | `(stack, 0x0, 4)` | `(stack, 0x0, 4), (unique, 0x10000025, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x6d44a4` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (unique, 0x10000008, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x6d44a4` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (unique, 0x10000014, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x6d44ae` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x1c, 4), (stack, 0x0, 4)` | Store value to memory address |
| 13 | `0x6d44ae` | **INDIRECT** | `(ram, 0x8d361c, 4)` | `(ram, 0x8d361c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x6d44ae` | **INDIRECT** | `(ram, 0x8d3620, 4)` | `(ram, 0x8d3620, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x6d44ae` | **INDIRECT** | `(ram, 0x8d3624, 4)` | `(ram, 0x8d3624, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x6d44b4` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 17 | `0x6d44b4` | **INDIRECT** | `(ram, 0x8d361c, 4)` | `(ram, 0x8d361c, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x6d44b4` | **INDIRECT** | `(ram, 0x8d3620, 4)` | `(ram, 0x8d3620, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x6d44b4` | **INDIRECT** | `(ram, 0x8d3624, 4)` | `(ram, 0x8d3624, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x6d44b4` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 21 | `0x6d44bb` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x8, 4)` | Store value to memory address |
| 22 | `0x6d44bb` | **INDIRECT** | `(ram, 0x8d361c, 4)` | `(ram, 0x8d361c, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x6d44bb` | **INDIRECT** | `(ram, 0x8d3620, 4)` | `(ram, 0x8d3620, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x6d44bb` | **INDIRECT** | `(ram, 0x8d3624, 4)` | `(ram, 0x8d3624, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified thro... |
| 25 | `0x6d44bb` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x6d44c1` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 27 | `0x6d44c1` | **COPY** | `(ram, 0x8d361c, 4)` | `(ram, 0x8d361c, 4)` | Direct copy/assignment of a value |
| 28 | `0x6d44c1` | **COPY** | `(ram, 0x8d3620, 4)` | `(ram, 0x8d3620, 4)` | Direct copy/assignment of a value |
| 29 | `0x6d44c1` | **COPY** | `(ram, 0x8d3624, 4)` | `(ram, 0x8d3624, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **INT2FLOAT** | P-code operation |
| **FLOAT_MULT** | Floating-point multiplication |
| **FLOAT_ADD** | Floating-point addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |