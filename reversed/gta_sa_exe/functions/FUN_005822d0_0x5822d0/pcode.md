# P-code Listing: `FUN_005822d0`

> **Function:** `FUN_005822d0` | **Entry:** `0x5822d0` | **Total ops:** 17

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00580750` | `0x580750` | — | [method.md](../FUN_00580750_0x580750/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5822d1` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x5822d3` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000012, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 2 | `0x5822d3` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6800, 4)` | Load value from memory address |
| 3 | `0x5822d3` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5822d3` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x5822d3` | **PTRSUB** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4), (const, 0xba82e0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 6 | `0x5822d9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 7 | `0x5822db` | **CBRANCH** | `` | `(ram, 0x5822e6, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 8 | `0x5822de` | **CALL** | `` | `(ram, 0x580750, 8), (register, 0x18, 4)` | Direct function call |
| 9 | `0x5822de` | **INDIRECT** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 10 | `0x5822e6` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x5822e6` | **MULTIEQUAL** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1), (ram, 0xba82e2, 1)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x5822e7` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 13 | `0x5822ea` | **CBRANCH** | `` | `(ram, 0x5822d3, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x5822ec` | **COPY** | `(ram, 0xba82e2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 15 | `0x5822f4` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 16 | `0x5822f4` | **COPY** | `(ram, 0xba82e2, 1)` | `(ram, 0xba82e2, 1)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **RETURN** | Return from current function |