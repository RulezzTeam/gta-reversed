# P-code Listing: `FUN_006fa840`

> **Function:** `FUN_006fa840` | **Entry:** `0x6fa840` | **Total ops:** 16

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined * | undefined | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6fa848` | **COPY** | `(register, 0x4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x6fa84a` | **PTRSUB** | `(register, 0x8, 4)` | `(const, 0x0, 4), (const, 0xc3ab00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x6fa850` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (register, 0x8, 4)` | Integer equality comparison (==) |
| 3 | `0x6fa850` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x6fa850` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x6fa852` | **CBRANCH** | `` | `(ram, 0x6fa86a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6fa854` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 7 | `0x6fa855` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x40, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x6fa85b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x4, 4), (const, 0x40, 4)` | Signed integer less-than (<) |
| 9 | `0x6fa85b` | **CBRANCH** | `` | `(ram, 0x6fa850, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 10 | `0x6fa863` | **COPY** | `(register, 0x0, 4)` | `(const, 0xc3ba6c, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x6fa869` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 12 | `0x6fa86c` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x94, 4)` | Integer multiplication |
| | | | | | |
| 13 | `0x6fa872` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000001c, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6fa872` | **PTRSUB** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4), (const, 0xc3bb00, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 15 | `0x6fa878` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_EQUAL** | Integer equality comparison (==) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |