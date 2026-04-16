# P-code Listing: `FUN_004d3ed0`

> **Function:** `FUN_004d3ed0` | **Entry:** `0x4d3ed0` | **Total ops:** 38

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004cf980` | `0x4cf980` | — | [method.md](../FUN_004cf980_0x4cf980/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3ed6` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xb4ea30, 4), (const, 0xffffffff, 4)` | Integer addition |
| | | | | | |
| 1 | `0x4d3ed9` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x4, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x4d3edc` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001a, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d3edc` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x10000026, 4)` | Load value from memory address |
| 4 | `0x4d3edc` | **PTRSUB** | `(unique, 0x1000001a, 4)` | `(const, 0x0, 4), (const, 0xb5d4b4, 4)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d3edc` | **CAST** | `(unique, 0x10000026, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 6 | `0x4d3ee8` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001e, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 7 | `0x4d3ee8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002a, 4)` | Load value from memory address |
| 8 | `0x4d3ee8` | **PTRSUB** | `(unique, 0x1000001e, 4)` | `(const, 0x0, 4), (const, 0xb5d4b8, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d3ee8` | **CAST** | `(unique, 0x1000002a, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 10 | `0x4d3eef` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 11 | `0x4d3ef9` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 12 | `0x4d3ef9` | **CBRANCH** | `` | `(ram, 0x4d3f2d, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x4d3f00` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x4d3f00` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 15 | `0x4d3f00` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4d3f12` | **CALL** | `` | `(ram, 0x4cf980, 8)` | Direct function call |
| 17 | `0x4d3f12` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x4d3f12` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x4d3f1f` | **INT_MULT** | `(register, 0x0, 4)` | `(ram, 0xb4ea30, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x4d3f22` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000022, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4d3f22` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x1000002e, 4)` | Load value from memory address |
| 22 | `0x4d3f22` | **PTRSUB** | `(unique, 0x10000022, 4)` | `(const, 0x0, 4), (const, 0xb5d4b8, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d3f22` | **CAST** | `(unique, 0x1000002e, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 24 | `0x4d3f28` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x4d3f2b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (unique, 0x17200, 4)` | Signed integer less-than (<) |
| 26 | `0x4d3f2b` | **CBRANCH** | `` | `(ram, 0x4d3f00, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4d3f2d` | **INT_MULT** | `(register, 0x4, 4)` | `(ram, 0xb4ea30, 4), (const, 0x20, 4)` | Integer multiplication |
| 28 | `0x4d3f2d` | **MULTIEQUAL** | `(ram, 0xb4ea2c, 4)` | `(unique, 0x17200, 4), (ram, 0xb4ea2c, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x4d3f2d` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(register, 0x4, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 30 | `0x4d3f30` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000016, 4), (register, 0x4, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 31 | `0x4d3f30` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x4d3f30` | **INDIRECT** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 33 | `0x4d3f30` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified thro... |
| 34 | `0x4d3f30` | **PTRSUB** | `(unique, 0x10000016, 4)` | `(const, 0x0, 4), (const, 0xb5d4b0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 35 | `0x4d3f38` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x4d3f38` | **COPY** | `(ram, 0xb4ea2c, 4)` | `(ram, 0xb4ea2c, 4)` | Direct copy/assignment of a value |
| 37 | `0x4d3f38` | **COPY** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |