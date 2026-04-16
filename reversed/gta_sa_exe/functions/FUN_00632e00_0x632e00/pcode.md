# P-code Listing: `FUN_00632e00`

> **Function:** `FUN_00632e00` | **Entry:** `0x632e00` | **Total ops:** 36

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int * | int | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x632e05` | **COPY** | `(register, 0x0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x632e08` | **INT_EQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 2 | `0x632e0b` | **CBRANCH** | `` | `(ram, 0x632e19, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x632e0d` | **COPY** | `(register, 0x8, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x632e12` | **COPY** | `(register, 0x18, 4)` | `(const, 0x40, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x632e17` | **BRANCH** | `` | `(ram, 0x632e20, 1)` | Unconditional jump to target address |
| | | | | | |
| 6 | `0x632e19` | **COPY** | `(register, 0x8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 7 | `0x632e1b` | **COPY** | `(register, 0x18, 4)` | `(const, 0x20, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 8 | `0x632e20` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x632e20` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x632e24` | **INT_LESS** | `(unique, 0x18900, 1)` | `(register, 0x8, 4), (register, 0x18, 4)` | Unsigned integer less-than (<) |
| 11 | `0x632e24` | **CBRANCH** | `` | `(ram, 0x632e4c, 1), (unique, 0x18900, 1)` | Conditional branch based on boolean condition |
| 12 | `0x632e24` | **COPY** | `(unique, 0x1000002b, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x632e29` | **PTRSUB** | `(unique, 0x1000001b, 4)` | `(const, 0x0, 4), (const, 0xc17900, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x632e29` | **INT_MULT** | `(unique, 0x1000001f, 4)` | `(register, 0x8, 4), (const, 0x10, 4)` | Integer multiplication |
| 15 | `0x632e29` | **PTRADD** | `(register, 0x8, 4)` | `(unique, 0x1000001b, 4), (unique, 0x1000001f, 4), (const,...` | Pointer arithmetic with element-size scaling |
| 16 | `0x632e29` | **COPY** | `(unique, 0x1000002f, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x632e30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000017, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 18 | `0x632e30` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 19 | `0x632e30` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(unique, 0x1000002f, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x632e30` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x632e30` | **PTRSUB** | `(unique, 0x10000017, 4)` | `(const, 0x0, 4), (const, 0xc17898, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x632e36` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x632e38` | **CBRANCH** | `` | `(ram, 0x632e3f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x632e3a` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x8, 4)` | Load value from memory address |
| 25 | `0x632e3a` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x632e3d` | **CBRANCH** | `` | `(ram, 0x632e4a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x632e3f` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 28 | `0x632e40` | **PTRADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0x10, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 29 | `0x632e45` | **INT_SLESSEQUAL** | `(unique, 0x18700, 1)` | `(unique, 0x10000033, 4), (unique, 0x10000037, 4)` | Signed integer less-than-or-equal (<=) |
| 30 | `0x632e45` | **CBRANCH** | `` | `(ram, 0x632e30, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 31 | `0x632e45` | **CAST** | `(unique, 0x10000033, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| 32 | `0x632e45` | **CAST** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4)` | Type cast without changing bit representation |
| | | | | | |
| 33 | `0x632e49` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| | | | | | |
| 34 | `0x632e4c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x1000002b, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 35 | `0x632e4e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **BRANCH** | Unconditional jump to target address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_ADD** | Integer addition |
| **INT_SLESSEQUAL** | Signed integer less-than-or-equal (<=) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |