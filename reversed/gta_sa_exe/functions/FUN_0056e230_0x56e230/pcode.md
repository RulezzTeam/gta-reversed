# P-code Listing: `FUN_0056e230`

> **Function:** `FUN_0056e230` | **Entry:** `0x56e230` | **Total ops:** 12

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
| 0 | `0x56e234` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x10000015, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1 | `0x56e234` | **CAST** | `(unique, 0x10000015, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 2 | `0x56e236` | **CBRANCH** | `` | `(ram, 0x56e23f, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x56e238` | **INT_ZEXT** | `(register, 0x0, 4)` | `(ram, 0xb7cd74, 1)` | Zero-extend integer to a larger bit-width |
| | | | | | |
| 4 | `0x56e23f` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x56e245` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 6 | `0x56e245` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Direct copy/assignment of a value |
| 7 | `0x56e245` | **PTRSUB** | `(unique, 0x10000009, 4)` | `(const, 0x0, 4), (const, 0xb7cd9c, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x56e245` | **INT_MULT** | `(unique, 0x1000000d, 4)` | `(register, 0x0, 4), (const, 0x64, 4)` | Integer multiplication |
| 9 | `0x56e245` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000009, 4), (unique, 0x1000000d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x56e24b` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 11 | `0x56e24b` | **COPY** | `(ram, 0xb7cd74, 1)` | `(ram, 0xb7cd74, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |