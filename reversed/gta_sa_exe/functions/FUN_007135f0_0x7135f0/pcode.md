# P-code Listing: `FUN_007135f0`

> **Function:** `FUN_007135f0` | **Entry:** `0x7135f0` | **Total ops:** 24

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

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7135f6` | **INT_SLESS** | `(register, 0x207, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| | | | | | |
| 1 | `0x7135f8` | **CBRANCH** | `` | `(ram, 0x713609, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x7135fc` | **COPY** | `(ram, 0xc6aab0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x713602` | **COPY** | `(ram, 0xc6ab64, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x713608` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 5 | `0x713608` | **COPY** | `(ram, 0xc6aab0, 1)` | `(ram, 0xc6aab0, 1)` | Direct copy/assignment of a value |
| 6 | `0x713608` | **COPY** | `(ram, 0xc6ab64, 1)` | `(ram, 0xc6ab64, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x71360e` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0xb3, 4), (stack, 0x4, 4)` | Signed integer less-than (<) |
| 8 | `0x71360e` | **CBRANCH** | `` | `(ram, 0x713615, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x713610` | **COPY** | `(register, 0x0, 4)` | `(const, 0xb3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 10 | `0x713615` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 11 | `0x713615` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x713615` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x713615` | **INDIRECT** | `(ram, 0xc6aab0, 1)` | `(ram, 0xc6aab0, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x713615` | **INDIRECT** | `(ram, 0xc6ab64, 1)` | `(ram, 0xc6ab64, 1), (const, 0x39, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x713615` | **PTRSUB** | `(unique, 0x1000000a, 4)` | `(const, 0x0, 4), (const, 0xc6aab0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 16 | `0x71361b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000000e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 17 | `0x71361b` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 18 | `0x71361b` | **INDIRECT** | `(ram, 0xc6aab0, 1)` | `(ram, 0xc6aab0, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x71361b` | **INDIRECT** | `(ram, 0xc6ab64, 1)` | `(ram, 0xc6ab64, 1), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x71361b` | **PTRSUB** | `(unique, 0x1000000e, 4)` | `(const, 0x0, 4), (const, 0xc6ab64, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 21 | `0x713621` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 22 | `0x713621` | **COPY** | `(ram, 0xc6aab0, 1)` | `(ram, 0xc6aab0, 1)` | Direct copy/assignment of a value |
| 23 | `0x713621` | **COPY** | `(ram, 0xc6ab64, 1)` | `(ram, 0xc6ab64, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |