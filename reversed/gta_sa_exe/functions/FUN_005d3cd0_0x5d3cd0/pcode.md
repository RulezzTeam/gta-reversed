# P-code Listing: `FUN_005d3cd0`

> **Function:** `FUN_005d3cd0` | **Entry:** `0x5d3cd0` | **Total ops:** 20

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00608970` | `0x608970` | — | [method.md](../FUN_00608970_0x608970/method.md) | No |
| `FUN_005d1270` | `0x5d1270` | — | [method.md](../FUN_005d1270_0x5d1270/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| uint | uint | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3cd3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d3cd3` | **COPY** | `(unique, 0x1000002e, 4)` | `(register, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x5d3cd5` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x5d3cd5` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 4 | `0x5d3cd5` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(unique, 0x1000002e, 4), (stack, 0xfffffffffffffffc, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x5d3cd7` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x5d3cd7` | **MULTIEQUAL** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (stack, 0xfffffffffffffff...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x5d3ce0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x608970, 8), (register, 0x18, 4)` | Direct function call |
| 8 | `0x5d3ce0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(stack, 0xfffffffffffffffc, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x5d3ce5` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffffc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 10 | `0x5d3cf0` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x7600, 4), (const, 0x4, 4)` | Direct function call |
| 11 | `0x5d3cf0` | **INDIRECT** | `(stack, 0xfffffffffffffffc, 4)` | `(register, 0x0, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x5d3cf8` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 13 | `0x5d3cf9` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 14 | `0x5d3cfc` | **CBRANCH** | `` | `(ram, 0x5d3cd7, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x5d3cfe` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x14, 4)` | Integer addition |
| | | | | | |
| 16 | `0x5d3d01` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x1c, 4), (const, 0x280, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 17 | `0x5d3d07` | **CBRANCH** | `` | `(ram, 0x5d3cd5, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x5d3d0a` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x5d3d0e` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **INT_ADD** | Integer addition |
| **INT_LESS** | Unsigned integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **RETURN** | Return from current function |