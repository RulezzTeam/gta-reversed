# P-code Listing: `FUN_0050cc50`

> **Function:** `FUN_0050cc50` | **Entry:** `0x50cc50` | **Total ops:** 27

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
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50cc54` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 1 | `0x50cc57` | **CBRANCH** | `` | `(ram, 0x50cc65, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x50cc59` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x50cc5a` | **CBRANCH** | `` | `(ram, 0x50cc95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x50cc60` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x6, 4)` | Integer addition |
| | | | | | |
| 5 | `0x50cc63` | **BRANCH** | `` | `(ram, 0x50cc6c, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x50cc69` | **INT_ADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x3, 4)` | Integer addition |
| | | | | | |
| 7 | `0x50cc6c` | **INT_ZEXT** | `(register, 0x4, 4)` | `(ram, 0x8ccb80, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x50cc6c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 9 | `0x50cc73` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 10 | `0x50cc75` | **CBRANCH** | `` | `(ram, 0x50cc95, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x50cc7a` | **SUBPIECE** | `(register, 0x0, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger ... |
| | | | | | |
| 12 | `0x50cc7f` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(register, 0x0, 4), (const, 0x18, 4)` | Integer multiplication |
| 13 | `0x50cc7f` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000011, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 14 | `0x50cc7f` | **PTRSUB** | `(unique, 0x10000011, 4)` | `(const, 0x0, 4), (const, 0x8cc8e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x50cc86` | **COPY** | `(ram, 0x8ccb84, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x50cc95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 17 | `0x50cc95` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 18 | `0x50cc95` | **MULTIEQUAL** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1), (register, 0x0, 1)` | SSA phi-node: merge values from multiple contro... |
| 19 | `0x50cc95` | **COPY** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4)` | Direct copy/assignment of a value |
| 20 | `0x50cc95` | **MULTIEQUAL** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4), (ram, 0x8ccb84, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x50cc95` | **COPY** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4)` | Direct copy/assignment of a value |
| 22 | `0x50cc95` | **MULTIEQUAL** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4), (unique, 0x6f00, 4)` | SSA phi-node: merge values from multiple contro... |
| 23 | `0x50cc95` | **COPY** | `(ram, 0x8ccb80, 1)` | `(ram, 0x8ccb80, 1)` | Direct copy/assignment of a value |
| 24 | `0x50cc95` | **COPY** | `(ram, 0x8ccb84, 4)` | `(ram, 0x8ccb84, 4)` | Direct copy/assignment of a value |
| 25 | `0x50cc95` | **COPY** | `(ram, 0xb6fe88, 4)` | `(ram, 0xb6fe88, 4)` | Direct copy/assignment of a value |
| 26 | `0x50cc95` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **BRANCH** | Unconditional jump to target address |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **SUBPIECE** | Extract a sub-piece (byte range) from a larger value |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |