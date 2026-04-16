# P-code Listing: `FUN_00764650`

> **Function:** `FUN_00764650` | **Entry:** `0x764650` | **Total ops:** 58

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x764658` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x76465a` | **COPY** | `(ram, 0xc94c70, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x76465f` | **CBRANCH** | `` | `(ram, 0x7646cb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x764661` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 4 | `0x764669` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x764669` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 6 | `0x764672` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 7 | `0x764672` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x76467b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 9 | `0x76467b` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x4, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x764684` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 11 | `0x764684` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x5, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 12 | `0x76468d` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x76468d` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x6, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x764696` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x764696` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x8, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 16 | `0x76469f` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 17 | `0x76469f` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0x9, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 18 | `0x7646a8` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 19 | `0x7646a8` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xa, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 20 | `0x7646b1` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 21 | `0x7646b1` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xc, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x7646ba` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 23 | `0x7646ba` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xd, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7646c3` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 25 | `0x7646c3` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x4, 4), (const, 0xe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 26 | `0x7646cb` | **COPY** | `(ram, 0xc94c74, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d7390, 4)` | `(ram, 0x8d7390, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 28 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d7394, 4)` | `(ram, 0x8d7394, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 29 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d7398, 4)` | `(ram, 0x8d7398, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 30 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73a0, 4)` | `(ram, 0x8d73a0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 31 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73a4, 4)` | `(ram, 0x8d73a4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73a8, 4)` | `(ram, 0x8d73a8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73b0, 4)` | `(ram, 0x8d73b0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 34 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73b4, 4)` | `(ram, 0x8d73b4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 35 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73b8, 4)` | `(ram, 0x8d73b8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 36 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73c0, 4)` | `(ram, 0x8d73c0, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 37 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73c4, 4)` | `(ram, 0x8d73c4, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 38 | `0x7646cb` | **MULTIEQUAL** | `(ram, 0x8d73c8, 4)` | `(ram, 0x8d73c8, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 39 | `0x7646d1` | **COPY** | `(ram, 0xc94c78, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 40 | `0x7646d7` | **COPY** | `(ram, 0xc94c7c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 41 | `0x7646de` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 42 | `0x7646de` | **COPY** | `(ram, 0x8d7390, 4)` | `(ram, 0x8d7390, 4)` | Direct copy/assignment of a value |
| 43 | `0x7646de` | **COPY** | `(ram, 0x8d7394, 4)` | `(ram, 0x8d7394, 4)` | Direct copy/assignment of a value |
| 44 | `0x7646de` | **COPY** | `(ram, 0x8d7398, 4)` | `(ram, 0x8d7398, 4)` | Direct copy/assignment of a value |
| 45 | `0x7646de` | **COPY** | `(ram, 0x8d73a0, 4)` | `(ram, 0x8d73a0, 4)` | Direct copy/assignment of a value |
| 46 | `0x7646de` | **COPY** | `(ram, 0x8d73a4, 4)` | `(ram, 0x8d73a4, 4)` | Direct copy/assignment of a value |
| 47 | `0x7646de` | **COPY** | `(ram, 0x8d73a8, 4)` | `(ram, 0x8d73a8, 4)` | Direct copy/assignment of a value |
| 48 | `0x7646de` | **COPY** | `(ram, 0x8d73b0, 4)` | `(ram, 0x8d73b0, 4)` | Direct copy/assignment of a value |
| 49 | `0x7646de` | **COPY** | `(ram, 0x8d73b4, 4)` | `(ram, 0x8d73b4, 4)` | Direct copy/assignment of a value |
| 50 | `0x7646de` | **COPY** | `(ram, 0x8d73b8, 4)` | `(ram, 0x8d73b8, 4)` | Direct copy/assignment of a value |
| 51 | `0x7646de` | **COPY** | `(ram, 0x8d73c0, 4)` | `(ram, 0x8d73c0, 4)` | Direct copy/assignment of a value |
| 52 | `0x7646de` | **COPY** | `(ram, 0x8d73c4, 4)` | `(ram, 0x8d73c4, 4)` | Direct copy/assignment of a value |
| 53 | `0x7646de` | **COPY** | `(ram, 0x8d73c8, 4)` | `(ram, 0x8d73c8, 4)` | Direct copy/assignment of a value |
| 54 | `0x7646de` | **COPY** | `(ram, 0xc94c70, 4)` | `(ram, 0xc94c70, 4)` | Direct copy/assignment of a value |
| 55 | `0x7646de` | **COPY** | `(ram, 0xc94c74, 4)` | `(ram, 0xc94c74, 4)` | Direct copy/assignment of a value |
| 56 | `0x7646de` | **COPY** | `(ram, 0xc94c78, 4)` | `(ram, 0xc94c78, 4)` | Direct copy/assignment of a value |
| 57 | `0x7646de` | **COPY** | `(ram, 0xc94c7c, 4)` | `(ram, 0xc94c7c, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **COPY** | Direct copy/assignment of a value |
| **CBRANCH** | Conditional branch based on boolean condition |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |