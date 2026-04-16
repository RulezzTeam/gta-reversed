# P-code Listing: `FUN_005d3de0`

> **Function:** `FUN_005d3de0` | **Entry:** `0x5d3de0` | **Total ops:** 33

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 * | undefined4 | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3de8` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000055, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d3de8` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d3de8` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x5d3de8` | **PTRSUB** | `(unique, 0x10000055, 4)` | `(const, 0x0, 4), (const, 0xa9a7d0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x5d3df5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 5 | `0x5d3df7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9a7d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 6 | `0x5d3df9` | **CBRANCH** | `` | `(ram, 0x5d3e1a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 7 | `0x5d3dfc` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa98650, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x5d3e01` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d3e01` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x5d3e01` | **MULTIEQUAL** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (ram, 0xa9a310, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x5d3e01` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5d3e04` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x1c, 4), (const, 0x8, 4)` | Direct function call |
| 13 | `0x5d3e04` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x5d3e04` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 15 | `0x5d3e11` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 16 | `0x5d3e12` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x2, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5d3e15` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0xa9a7d0, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 18 | `0x5d3e17` | **CBRANCH** | `` | `(ram, 0x5d3e01, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x5d3e1a` | **MULTIEQUAL** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (ram, 0xa9a310, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x5d3e1a` | **MULTIEQUAL** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (ram, 0xa9a7d0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 21 | `0x5d3e21` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000051, 4), (const, 0x4, 4)` | Direct function call |
| 22 | `0x5d3e21` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x5d3e21` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x5d3e21` | **PTRSUB** | `(unique, 0x10000051, 4)` | `(const, 0x0, 4), (const, 0xa9a310, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 25 | `0x5d3e31` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000004d, 4), (ram, 0xa9a3...` | Direct function call |
| 26 | `0x5d3e31` | **INDIRECT** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 27 | `0x5d3e31` | **INDIRECT** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4), (const, 0x73, 4)` | Indirect effect: value implicitly modified thro... |
| 28 | `0x5d3e31` | **PTRSUB** | `(unique, 0x1000004d, 4)` | `(const, 0x0, 4), (const, 0xa972a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 29 | `0x5d3e39` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 30 | `0x5d3e3c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 31 | `0x5d3e3c` | **COPY** | `(ram, 0xa9a310, 4)` | `(ram, 0xa9a310, 4)` | Direct copy/assignment of a value |
| 32 | `0x5d3e3c` | **COPY** | `(ram, 0xa9a7d0, 4)` | `(ram, 0xa9a7d0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |