# P-code Listing: `thunk_FUN_01566820`

> **Function:** `thunk_FUN_01566820` | **Entry:** `0x407260` | **Total ops:** 27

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
| 0 | `0x1566828` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x1566828` | **INT_ZEXT** | `(register, 0x4, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x1566828` | **CAST** | `(unique, 0x10000026, 4)` | `(stack, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x156682b` | **INT_SUB** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 4 | `0x156682c` | **INT_AND** | `(register, 0x4, 4)` | `(register, 0x4, 4), (stack, 0x4, 4)` | Bitwise AND |
| | | | | | |
| 5 | `0x1566831` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x1000002a, 4)` | Signed integer less-than (<) |
| 6 | `0x1566831` | **CBRANCH** | `` | `(ram, 0x1566838, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 7 | `0x1566831` | **CAST** | `(unique, 0x1000002a, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x1566833` | **COPY** | `(register, 0x4, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x1566838` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x1566840` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(unique, 0x1000002e, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 11 | `0x1566840` | **INT_ZEXT** | `(register, 0x8, 4)` | `(unique, 0x18c00, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x1566840` | **CAST** | `(unique, 0x1000002e, 4)` | `(stack, 0x8, 4)` | Type cast without changing bit representation |
| | | | | | |
| 13 | `0x1566843` | **INT_SUB** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 14 | `0x1566844` | **INT_AND** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (register, 0x8, 4)` | Bitwise AND |
| | | | | | |
| 15 | `0x1566849` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x76, 4), (unique, 0x10000032, 4)` | Signed integer less-than (<) |
| 16 | `0x1566849` | **CBRANCH** | `` | `(ram, 0x1566850, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 17 | `0x1566849` | **CAST** | `(unique, 0x10000032, 4)` | `(register, 0x0, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x156684b` | **COPY** | `(register, 0x0, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x1566850` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x78, 4)` | Integer multiplication |
| 20 | `0x1566850` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x1566853` | **INT_ADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x4, 4)` | Integer addition |
| | | | | | |
| 22 | `0x1566855` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x6f00, 4)` | Direct copy/assignment of a value |
| 23 | `0x1566855` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xb7d0b8, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x1566855` | **INT_MULT** | `(unique, 0x1000001e, 4)` | `(register, 0x0, 4), (const, 0x2, 4)` | Integer multiplication |
| 25 | `0x1566855` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001a, 4), (unique, 0x1000001e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x156685c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ZEXT** | Zero-extend integer to a larger bit-width |
| **CAST** | Type cast without changing bit representation |
| **INT_SUB** | Integer subtraction |
| **INT_AND** | Bitwise AND |
| **CBRANCH** | Conditional branch based on boolean condition |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |