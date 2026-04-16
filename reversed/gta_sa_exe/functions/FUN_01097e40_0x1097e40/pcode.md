# P-code Listing: `FUN_01097e40`

> **Function:** `FUN_01097e40` | **Entry:** `0x1097e40` | **Total ops:** 19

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
| 0 | `0x1097e41` | **COPY** | `(unique, 0x10000021, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| 1 | `0x1097e41` | **COPY** | `(unique, 0x10000029, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x1097e43` | **MULTIEQUAL** | `(stack, 0x8, 4)` | `(unique, 0x10000021, 4), (unique, 0x10000025, 4)` | SSA phi-node: merge values from multiple contro... |
| 3 | `0x1097e43` | **MULTIEQUAL** | `(stack, 0xc, 4)` | `(unique, 0x10000029, 4), (unique, 0x1000002d, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 4 | `0x1097e46` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(stack, 0x4, 4), (stack, 0x8, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x1097e49` | **CBRANCH** | `` | `(ram, 0x1097e6f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x1097e4e` | **PTRADD** | `(register, 0x4, 4)` | `(stack, 0x8, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 7 | `0x1097e57` | **PTRADD** | `(register, 0x8, 4)` | `(stack, 0xc, 4), (const, 0xfffffffe, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x1097e60` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 9 | `0x1097e62` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 10 | `0x1097e62` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0x8, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 11 | `0x1097e68` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x8, 4), (unique, 0x17200, 4)` | Store value to memory address |
| | | | | | |
| 12 | `0x1097e6a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (unique, 0x17200, 4)` | Store value to memory address |
| 13 | `0x1097e6a` | **PTRADD** | `(unique, 0x6600, 4)` | `(stack, 0xc, 4), (const, 0xffffffff, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x1097e6d` | **BRANCH** | `` | `(ram, 0x1097e43, 1)` | Unconditional jump to target address |
| 15 | `0x1097e6d` | **COPY** | `(unique, 0x10000025, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| 16 | `0x1097e6d` | **COPY** | `(unique, 0x1000002d, 4)` | `(register, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x1097e6f` | **COPY** | `(register, 0x0, 4)` | `(stack, 0xc, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 18 | `0x1097e73` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **STORE** | Store value to memory address |
| **BRANCH** | Unconditional jump to target address |
| **RETURN** | Return from current function |