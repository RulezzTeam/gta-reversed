# P-code Listing: `FUN_00583af0`

> **Function:** `FUN_00583af0` | **Entry:** `0x583af0` | **Total ops:** 34

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00572130` | `0x572130` | — | [method.md](../FUN_00572130_0x572130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x583af5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xba67a1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x583af7` | **CBRANCH** | `` | `(ram, 0x583b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x583b00` | **INT_MULT** | `(register, 0x0, 4)` | `(stack, 0x4, 4), (const, 0x28, 4)` | Integer multiplication |
| | | | | | |
| 3 | `0x583b03` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000021, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 4 | `0x583b03` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 5 | `0x583b03` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x17000, 1), (const, 0x4, 1)` | Bitwise AND |
| 6 | `0x583b03` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x583b03` | **PTRSUB** | `(unique, 0x10000021, 4)` | `(const, 0x0, 4), (const, 0xba8715, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x583b0a` | **CBRANCH** | `` | `(ram, 0x583b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 9 | `0x583b0c` | **INT_LESS** | `(register, 0x200, 1)` | `(ram, 0xba372c, 4), (const, 0x50, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 10 | `0x583b13` | **CBRANCH** | `` | `(ram, 0x583b30, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x583b15` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 12 | `0x583b15` | **PTRSUB** | `(unique, 0x1000001d, 4)` | `(const, 0x0, 4), (const, 0xba86fc, 4)` | Pointer subtraction or struct field offset access |
| 13 | `0x583b15` | **INT_MULT** | `(unique, 0x10000025, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 14 | `0x583b15` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x1000001d, 4), (unique, 0x10000025, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x583b1b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 16 | `0x583b1b` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0xba86f8, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x583b1b` | **INT_MULT** | `(unique, 0x1000002d, 4)` | `(stack, 0x4, 4), (const, 0xa, 4)` | Integer multiplication |
| 18 | `0x583b1b` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000019, 4), (unique, 0x1000002d, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x583b23` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572130, 8), (unique, 0x17200, 4), (unique, 0x1720...` | Direct function call |
| 20 | `0x583b23` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x583b23` | **INDIRECT** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x583b2b` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 23 | `0x583b2d` | **CBRANCH** | `` | `(ram, 0x583b30, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x583b2f` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 25 | `0x583b2f` | **COPY** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4)` | Direct copy/assignment of a value |
| 26 | `0x583b2f` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |
| 27 | `0x583b2f` | **COPY** | `(register, 0x0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 28 | `0x583b30` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4...` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x583b30` | **MULTIEQUAL** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1), (ram, 0xba67a1, 1), (ram, 0xba67a1, 1...` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x583b30` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 31 | `0x583b32` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |
| 32 | `0x583b32` | **COPY** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4)` | Direct copy/assignment of a value |
| 33 | `0x583b32` | **COPY** | `(ram, 0xba67a1, 1)` | `(ram, 0xba67a1, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |