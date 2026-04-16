# P-code Listing: `FUN_0148507c`

> **Function:** `FUN_0148507c` | **Entry:** `0x148507c` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| short * | short | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148507f` | **MULTIEQUAL** | `(stack, 0x4, 4)` | `(stack, 0x4, 4), (stack, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 1 | `0x148507f` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(stack, 0x8, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x1485082` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 3 | `0x1485085` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x1485087` | **CBRANCH** | `` | `(ram, 0x14850c9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x148508f` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 6 | `0x1485092` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 7 | `0x1485098` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x14850a1` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x14850a4` | **INT_EQUAL** | `(register, 0x206, 1)` | `(unique, 0x17100, 2), (const, 0x27, 2)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x14850a7` | **CBRANCH** | `` | `(ram, 0x14850be, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| 11 | `0x14850a7` | **COPY** | `(unique, 0x10000016, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x14850af` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (stack, 0x8, 4)` | Load value from memory address |
| | | | | | |
| 13 | `0x14850b2` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17100, 2)` | Store value to memory address |
| | | | | | |
| 14 | `0x14850b8` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x14850bb` | **COPY** | `(unique, 0x1000001a, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 16 | `0x14850be` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(unique, 0x10000016, 4), (unique, 0x1000001a, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x14850be` | **COPY** | `(stack, 0x4, 4)` | `(unique, 0x1000001e, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x14850c1` | **PTRADD** | `(register, 0x0, 4)` | `(stack, 0x8, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 19 | `0x14850c7` | **BRANCH** | `` | `(ram, 0x148507f, 1)` | Unconditional jump to target address |
| | | | | | |
| 20 | `0x14850cc` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| | | | | | |
| 21 | `0x14850d2` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_EQUAL** | Integer equality comparison (==) |
| **COPY** | Direct copy/assignment of a value |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |