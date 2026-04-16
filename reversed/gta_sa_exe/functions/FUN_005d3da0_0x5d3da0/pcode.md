# P-code Listing: `FUN_005d3da0`

> **Function:** `FUN_005d3da0` | **Entry:** `0x5d3da0` | **Total ops:** 20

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
| `FUN_005d1300` | `0x5d1300` | — | [method.md](../FUN_005d1300_0x5d1300/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined * | undefined | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3da8` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x1000002b, 4), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5d3da8` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified thro... |
| 2 | `0x5d3da8` | **PTRSUB** | `(unique, 0x1000002b, 4)` | `(const, 0x0, 4), (const, 0xa9ad70, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 3 | `0x5d3db5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 4 | `0x5d3db7` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0xa9ad70, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x5d3db9` | **CBRANCH** | `` | `(ram, 0x5d3dda, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x5d3dbc` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xa9a8c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 7 | `0x5d3dc1` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x5d3dc1` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x5d3dc1` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 10 | `0x5d3dc4` | **CALL** | `` | `(ram, 0x5d1300, 8), (register, 0x1c, 4), (const, 0x1, 4)` | Direct function call |
| 11 | `0x5d3dc4` | **INDIRECT** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5d3dd1` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5d3dd2` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x8, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 14 | `0x5d3dd5` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (ram, 0xa9ad70, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 15 | `0x5d3dd7` | **CBRANCH** | `` | `(ram, 0x5d3dc1, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 16 | `0x5d3dda` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 17 | `0x5d3dda` | **MULTIEQUAL** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4), (ram, 0xa9ad70, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 18 | `0x5d3ddd` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 19 | `0x5d3ddd` | **COPY** | `(ram, 0xa9ad70, 4)` | `(ram, 0xa9ad70, 4)` | Direct copy/assignment of a value |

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