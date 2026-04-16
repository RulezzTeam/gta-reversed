# P-code Listing: `FUN_0050cb60`

> **Function:** `FUN_0050cb60` | **Entry:** `0x50cb60` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cb60` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8ccb80, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 1 | `0x50cb6b` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x50cb6d` | **CBRANCH** | `` | `(ram, 0x50cb8d, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x50cb72` | **SUBPIECE** | `(register, 0x0, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 4 | `0x50cb77` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 5 | `0x50cb77` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000009, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 6 | `0x50cb77` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0x8cc8e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x50cb7e` | **COPY** | `(ram, 0x8ccb84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x50cb8d` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 9 | `0x50cb8d` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 10 | `0x50cb8d` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x50cb8d` | **COPY** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4)` | Direct copy/assignment of a value |
| 12 | `0x50cb8d` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 13 | `0x50cb8d` | **COPY** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4)` | Direct copy/assignment of a value |
| 14 | `0x50cb8d` | **MULTIEQUAL** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |