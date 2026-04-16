# P-code Listing: `thunk_FUN_0156b9b0`

> **Function:** `thunk_FUN_0156b9b0` | **Entry:** `0x492f90` | **Total ops:** 27

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00483720` | `0x483720` | — | [method.md](../FUN_00483720_0x483720/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| undefined4 | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x156b9b6` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x156b9b8` | **INT_NOTEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002b, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 2 | `0x156b9ba` | **CBRANCH** | `` | `(ram, 0x156b9d0, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 3 | `0x156b9ba` | **MULTIEQUAL** | `(unique, 0x10000026, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x156b9ba` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002d, 1), (unique, 0x17000, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x156b9ba` | **COPY** | `(unique, 0x1000002d, 1)` | `(ram, 0xa44110, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x156b9bf` | **INT_LESS** | `(register, 0x200, 1)` | `(unique, 0x10000026, 4), (const, 0x20, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 7 | `0x156b9c2` | **CBRANCH** | `` | `(ram, 0x156b9d0, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x156b9c4` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000026, 4), (const, 0x8, 4)` | Integer multiplication |
| 9 | `0x156b9c4` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000001a, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 10 | `0x156b9c4` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6f00, 4)` | Load value from memory address |
| 11 | `0x156b9c4` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xa44118, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x156b9cb` | **INT_ADD** | `(register, 0x0, 4)` | `(unique, 0x10000026, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x156b9d7` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(unique, 0x10000026, 4), (const, 0x8, 4)` | Integer multiplication |
| 14 | `0x156b9d7` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000012, 4), (unique, 0x6d00, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 15 | `0x156b9d7` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (const, 0x1, 1)` | Store value to memory address |
| 16 | `0x156b9d7` | **INDIRECT** | `(ram, 0xa44110, 1)` | `(ram, 0xa44110, 1), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x156b9d7` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xa44110, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x156b9df` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6f00, 4), (stack, 0x4, 4)` | Store value to memory address |
| 19 | `0x156b9df` | **INDIRECT** | `(ram, 0xa44110, 1)` | `(ram, 0xa44110, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified thro... |
| 20 | `0x156b9df` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xa44114, 4)` | Pointer subtraction or struct field offset access |
| 21 | `0x156b9df` | **INT_MULT** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000026, 4), (const, 0x2, 4)` | Integer multiplication |
| 22 | `0x156b9df` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000001e, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x156b9e6` | **CALL** | `` | `(ram, 0x483720, 8), (unique, 0x10000026, 4), (const, 0x1, 4)` | Direct function call |
| 24 | `0x156b9e6` | **INDIRECT** | `(ram, 0xa44110, 1)` | `(ram, 0xa44110, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x156b9ee` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 26 | `0x156b9ee` | **COPY** | `(ram, 0xa44110, 1)` | `(ram, 0xa44110, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |