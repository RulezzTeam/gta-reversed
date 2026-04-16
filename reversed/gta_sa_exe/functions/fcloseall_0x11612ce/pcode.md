# P-code Listing: `__fcloseall`

> **Function:** `__fcloseall` | **Entry:** `0x11612ce` | **Total ops:** 56

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `_fclose` | `0x115c668` | — | [method.md](../fclose_0x115c668/method.md) | No |
| `_free` | `0x115b39d` | — | [method.md](../free_0x115b39d/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| FILE * | FILE | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x11612d2` | **COPY** | `(unique, 0x87300, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x11612d3` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 2 | `0x11612db` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x3, 4), (ram, 0x14256a0, 4)` | Signed integer less-than (<) |
| 3 | `0x11612db` | **CBRANCH** | `` | `(ram, 0x1161321, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x11612dd` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(unique, 0x87300, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x11612dd` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x11612dd` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x11612dd` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 8 | `0x11612e2` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 9 | `0x11612e2` | **INT_ADD** | `(unique, 0x10000049, 4)` | `(ram, 0x1424684, 4), (unique, 0x6a00, 4)` | Integer addition |
| 10 | `0x11612e2` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 11 | `0x11612e2` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000049, 4)` | Type cast without changing bit representation |
| | | | | | |
| 12 | `0x11612e5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 13 | `0x11612e7` | **CBRANCH** | `` | `(ram, 0x1161318, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x11612e9` | **LOAD** | `(unique, 0x10000045, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 15 | `0x11612e9` | **INT_AND** | `(unique, 0xada00, 1)` | `(unique, 0x10000045, 4), (const, 0x83, 4)` | Bitwise AND |
| 16 | `0x11612e9` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0xada00, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x11612e9` | **PTRSUB** | `(unique, 0x6600, 4)` | `(unique, 0x17200, 4), (const, 0xc, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 18 | `0x11612ed` | **CBRANCH** | `` | `(ram, 0x11612fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 19 | `0x11612f0` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x115c668, 8), (unique, 0x17200, 4)` | Direct function call |
| 20 | `0x11612f0` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| 21 | `0x11612f0` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 22 | `0x11612f5` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 23 | `0x11612f9` | **CBRANCH** | `` | `(ram, 0x11612fc, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x11612fb` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 25 | `0x11612fc` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 26 | `0x11612fc` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4), (ram, 0x1424684...` | SSA phi-node: merge values from multiple contro... |
| 27 | `0x11612fc` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4), (ram, 0x14256a0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 28 | `0x11612ff` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x13, 4), (register, 0x18, 4)` | Signed integer less-than (<) |
| 29 | `0x11612ff` | **CBRANCH** | `` | `(ram, 0x1161318, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 30 | `0x1161306` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 31 | `0x1161306` | **INT_ADD** | `(unique, 0x1000004d, 4)` | `(ram, 0x1424684, 4), (unique, 0x6a00, 4)` | Integer addition |
| 32 | `0x1161306` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6c00, 4)` | Load value from memory address |
| 33 | `0x1161306` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x1000004d, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x1161309` | **CALL** | `` | `(ram, 0x115b39d, 8), (unique, 0x17200, 4)` | Direct function call |
| 35 | `0x1161309` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| 36 | `0x1161309` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 37 | `0x1161313` | **INT_MULT** | `(unique, 0x6a00, 4)` | `(register, 0x18, 4), (const, 0x4, 4)` | Integer multiplication |
| 38 | `0x1161313` | **INT_ADD** | `(unique, 0x10000051, 4)` | `(ram, 0x1424684, 4), (unique, 0x6a00, 4)` | Integer addition |
| 39 | `0x1161313` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6c00, 4), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x1161313` | **INDIRECT** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 41 | `0x1161313` | **INDIRECT** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified thro... |
| 42 | `0x1161313` | **CAST** | `(unique, 0x6c00, 4)` | `(unique, 0x10000051, 4)` | Type cast without changing bit representation |
| | | | | | |
| 43 | `0x1161318` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| 44 | `0x1161318` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4), (register, 0x1c...` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x1161318` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4), (ram, 0x1424684...` | SSA phi-node: merge values from multiple contro... |
| 46 | `0x1161318` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4), (ram, 0x14256a0...` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 47 | `0x116131f` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0x14256a0, 4)` | Signed integer less-than (<) |
| 48 | `0x116131f` | **CBRANCH** | `` | `(ram, 0x11612dd, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 49 | `0x1161321` | **COPY** | `(register, 0x0, 4)` | `(register, 0x1c, 4)` | Direct copy/assignment of a value |
| 50 | `0x1161321` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 51 | `0x1161321` | **MULTIEQUAL** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4), (ram, 0x1424684, 4)` | SSA phi-node: merge values from multiple contro... |
| 52 | `0x1161321` | **MULTIEQUAL** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4), (ram, 0x14256a0, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 53 | `0x1161325` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 54 | `0x1161325` | **COPY** | `(ram, 0x1424684, 4)` | `(ram, 0x1424684, 4)` | Direct copy/assignment of a value |
| 55 | `0x1161325` | **COPY** | `(ram, 0x14256a0, 4)` | `(ram, 0x14256a0, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_MULT** | Integer multiplication |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **INT_AND** | Bitwise AND |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |