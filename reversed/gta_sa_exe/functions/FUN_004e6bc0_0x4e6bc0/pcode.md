# P-code Listing: `FUN_004e6bc0`

> **Function:** `FUN_004e6bc0` | **Entry:** `0x4e6bc0` | **Total ops:** 30

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| short * | short | — |
| undefined2 * | undefined2 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e6bc5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xb61d10, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x4e6bc7` | **CBRANCH** | `` | `(ram, 0x4e6bf5, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x4e6bc9` | **PTRSUB** | `(register, 0x4, 4)` | `(const, 0x0, 4), (const, 0xb61d14, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x4e6bce` | **COPY** | `(register, 0x8, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 4 | `0x4e6bce` | **COPY** | `(unique, 0x10000015, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x4e6bd3` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (register, 0x0, 4)` | Load value from memory address |
| 6 | `0x4e6bd3` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 7 | `0x4e6bd3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(unique, 0x10000015, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x4e6bd3` | **MULTIEQUAL** | `(register, 0x4, 4)` | `(register, 0x4, 4), (register, 0x4, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x4e6bd3` | **MULTIEQUAL** | `(register, 0x8, 4)` | `(register, 0x8, 4), (register, 0x8, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x4e6bd3` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 11 | `0x4e6bd7` | **CBRANCH** | `` | `(ram, 0x4e6be7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 12 | `0x4e6bd9` | **LOAD** | `(unique, 0x17100, 2)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 13 | `0x4e6bd9` | **INT_SLESS** | `(register, 0x207, 1)` | `(unique, 0x17100, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 14 | `0x4e6bd9` | **PTRADD** | `(unique, 0x6600, 4)` | `(register, 0x0, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 15 | `0x4e6bde` | **CBRANCH** | `` | `(ram, 0x4e6be7, 1), (register, 0x207, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x4e6be0` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x0, 2)` | Store value to memory address |
| 17 | `0x4e6be0` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 18 | `0x4e6be5` | **BRANCH** | `` | `(ram, 0x4e6bec, 1)` | Unconditional jump to target address |
| | | | | | |
| 19 | `0x4e6be7` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x4, 4), (const, 0x1, 2)` | Store value to memory address |
| 20 | `0x4e6be7` | **INDIRECT** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 21 | `0x4e6bec` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |
| 22 | `0x4e6bec` | **PTRADD** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x2, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 23 | `0x4e6bef` | **PTRADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x4e6bf2` | **INT_ADD** | `(register, 0x8, 4)` | `(register, 0x8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 25 | `0x4e6bf2` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 26 | `0x4e6bf3` | **CBRANCH** | `` | `(ram, 0x4e6bd3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x4e6bf5` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 28 | `0x4e6bf5` | **COPY** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4)` | Direct copy/assignment of a value |
| 29 | `0x4e6bf5` | **MULTIEQUAL** | `(ram, 0xb61d10, 4)` | `(ram, 0xb61d10, 4), (ram, 0xb61d10, 4)` | SSA phi-node: merge values from multiple contro... |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_SLESS** | Signed integer less-than (<) |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **BRANCH** | Unconditional jump to target address |
| **INT_ADD** | Integer addition |
| **RETURN** | Return from current function |