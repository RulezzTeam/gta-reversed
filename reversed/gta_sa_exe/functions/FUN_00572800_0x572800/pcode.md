# P-code Listing: `FUN_00572800`

> **Function:** `FUN_00572800` | **Entry:** `0x572800` | **Total ops:** 57

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0056e010` | `0x56e010` | — | [method.md](../FUN_0056e010_0x56e010/method.md) | No |
| `FUN_00572300` | `0x572300` | — | [method.md](../FUN_00572300_0x572300/method.md) | No |
| `FUN_00572130` | `0x572130` | — | [method.md](../FUN_00572130_0x572130/method.md) | No |
| `FUN_00821b40` | `0x821b40` | — | [method.md](../FUN_00821b40_0x821b40/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined4 | undefined4 | — |
| char | char | — |
| uint | uint | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x572800` | **PTRSUB** | `(register, 0x10, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x57280a` | **CALL** | `` | `(ram, 0x56e010, 8), (register, 0x10, 4), (const, 0xffffff...` | Direct function call |
| 2 | `0x57280a` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 3 | `0x57280a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 4 | `0x57280a` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x57280a` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x57280a` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x57280a` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x57280f` | **PTRSUB** | `(unique, 0x7600, 4)` | `(register, 0x10, 4), (const, 0xfffffff4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x572814` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x572300, 8), (unique, 0x7600, 4)` | Direct function call |
| 10 | `0x572814` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 11 | `0x572814` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 12 | `0x572814` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 13 | `0x572814` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 14 | `0x572814` | **INDIRECT** | `(stack, 0xfffffffffffffff4, 4)` | `(stack, 0xfffffffffffffff4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| 15 | `0x572814` | **INDIRECT** | `(stack, 0xfffffffffffffff8, 4)` | `(stack, 0xfffffffffffffff8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 16 | `0x572826` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xa444a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 17 | `0x572828` | **CBRANCH** | `` | `(ram, 0x572896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 18 | `0x57282f` | **INT_EQUAL** | `(register, 0x206, 1)` | `(ram, 0xb72914, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 19 | `0x572831` | **CBRANCH** | `` | `(ram, 0x572896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x57283d` | **CALL** | `(register, 0x0, 1)` | `(ram, 0x572130, 8), (stack, 0xfffffffffffffff4, 4), (stac...` | Direct function call |
| 21 | `0x57283d` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 22 | `0x57283d` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 23 | `0x57283d` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| 24 | `0x57283d` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(register, 0x0, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 25 | `0x572845` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| | | | | | |
| 26 | `0x572847` | **CBRANCH** | `` | `(ram, 0x572896, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 27 | `0x57285a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 28 | `0x57285a` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 29 | `0x57285a` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 30 | `0x57285a` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| 31 | `0x57285a` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 32 | `0x572869` | **INT_AND** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 33 | `0x57286f` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x0, 4), (const, 0xa, 4)` | Integer multiplication |
| | | | | | |
| 34 | `0x572879` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x821b40, 8)` | Direct function call |
| 35 | `0x572879` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x572879` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 37 | `0x572879` | **INDIRECT** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| 38 | `0x572879` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 39 | `0x57287e` | **INT_AND** | `(register, 0x8, 4)` | `(register, 0x0, 4), (const, 0xff, 4)` | Bitwise AND |
| | | | | | |
| 40 | `0x572886` | **INT_SUB** | `(register, 0x18, 4)` | `(register, 0x4, 4), (register, 0x8, 4)` | Integer subtraction |
| | | | | | |
| 41 | `0x572888` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xba372c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 42 | `0x572889` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000054, 4), (register, 0x18, 4), (const, 0x1...` | Pointer arithmetic with element-size scaling |
| 43 | `0x572889` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6800, 4), (const, 0x1, 1)` | Store value to memory address |
| 44 | `0x572889` | **INDIRECT** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 45 | `0x572889` | **INDIRECT** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 46 | `0x572889` | **INDIRECT** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified thro... |
| 47 | `0x572889` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0xba3739, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 48 | `0x572896` | **MULTIEQUAL** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1), (ram, 0xa444a4, 1), (ram, 0xa444a4, 1...` | SSA phi-node: merge values from multiple contro... |
| 49 | `0x572896` | **MULTIEQUAL** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4), (ram, 0xb72914, 4), (ram, 0xb72914, 4...` | SSA phi-node: merge values from multiple contro... |
| 50 | `0x572896` | **MULTIEQUAL** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4), (ram, 0xba372c, 4), (ram, 0xba372c, 4...` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x572896` | **MULTIEQUAL** | `(ram, 0xba6718, 4)` | `(register, 0x0, 4), (register, 0x0, 4), (ram, 0xba6718, 4...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 52 | `0x572899` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 53 | `0x572899` | **COPY** | `(ram, 0xa444a4, 1)` | `(ram, 0xa444a4, 1)` | Direct copy/assignment of a value |
| 54 | `0x572899` | **COPY** | `(ram, 0xb72914, 4)` | `(ram, 0xb72914, 4)` | Direct copy/assignment of a value |
| 55 | `0x572899` | **COPY** | `(ram, 0xba372c, 4)` | `(ram, 0xba372c, 4)` | Direct copy/assignment of a value |
| 56 | `0x572899` | **COPY** | `(ram, 0xba6718, 4)` | `(ram, 0xba6718, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **INT_AND** | Bitwise AND |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **RETURN** | Return from current function |
| **COPY** | Direct copy/assignment of a value |