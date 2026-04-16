# P-code Listing: `__cinit`

> **Function:** `__cinit` | **Entry:** `0x148fa3c` | **Total ops:** 50

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `?` | `(ram, 0x10015f74, 4)` | — | — | Yes |
| `?` | `(unique, 0x17200, 4)` | — | — | Yes |
| `_atexit` | `0x148ee20` | — | [method.md](../atexit_0x148ee20/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x148fa41` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(ram, 0x10015f74, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 1 | `0x148fa43` | **CBRANCH** | `` | `(ram, 0x148fa4c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 2 | `0x148fa49` | **CALLIND** | `` | `(ram, 0x10015f74, 4), (stack, 0x4, 4)` | Indirect (virtual/computed) function call |
| 3 | `0x148fa49` | **INDIRECT** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 4 | `0x148fa4c` | **MULTIEQUAL** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (ram, 0x10015f74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 5 | `0x148fa58` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 6 | `0x148fa5c` | **PTRSUB** | `(unique, 0x10000043, 4)` | `(const, 0x0, 4), (const, 0x10014018, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x148fa5c` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x10000043, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x148fa60` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x148fa60` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x148fa60` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x148fa60` | **MULTIEQUAL** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (ram, 0x10015f74, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x148fa62` | **CBRANCH** | `` | `(ram, 0x148faa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x148fa64` | **LOAD** | `(unique, 0x10000047, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 14 | `0x148fa64` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x10000047, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x148fa66` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 16 | `0x148fa68` | **CBRANCH** | `` | `(ram, 0x148fa6c, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 17 | `0x148fa6a` | **CALLIND** | `(register, 0x0, 4)` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 18 | `0x148fa6a` | **INDIRECT** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 19 | `0x148fa6c` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 20 | `0x148fa6c` | **MULTIEQUAL** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (ram, 0x10015f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x148fa6c` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 22 | `0x148fa6f` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x1001402c, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 23 | `0x148fa71` | **CBRANCH** | `` | `(ram, 0x148fa60, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 24 | `0x148fa73` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 25 | `0x148fa75` | **CBRANCH** | `` | `(ram, 0x148faa3, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 26 | `0x148fa7c` | **CALL** | `` | `(ram, 0x148ee20, 8), (const, 0x1000dff8, 4)` | Direct function call |
| 27 | `0x148fa7c` | **INDIRECT** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 28 | `0x148fa81` | **PTRSUB** | `(unique, 0x1000004b, 4)` | `(const, 0x0, 4), (const, 0x10014000, 4)` | Pointer subtraction or struct field offset access |
| 29 | `0x148fa81` | **CAST** | `(register, 0x18, 4)` | `(unique, 0x1000004b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 30 | `0x148fa92` | **LOAD** | `(unique, 0x1000004f, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 31 | `0x148fa92` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 32 | `0x148fa92` | **MULTIEQUAL** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (ram, 0x10015f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 33 | `0x148fa92` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000004f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 34 | `0x148fa94` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 35 | `0x148fa96` | **CBRANCH** | `` | `(ram, 0x148fa9a, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 36 | `0x148fa98` | **CALLIND** | `` | `(unique, 0x17200, 4)` | Indirect (virtual/computed) function call |
| 37 | `0x148fa98` | **INDIRECT** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 38 | `0x148fa9a` | **MULTIEQUAL** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (ram, 0x10015f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 39 | `0x148fa9a` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 40 | `0x148fa9d` | **INT_LESS** | `(register, 0x200, 1)` | `(register, 0x18, 4), (const, 0x10014014, 4)` | Unsigned integer less-than (<) |
| | | | | | |
| 41 | `0x148fa9f` | **CBRANCH** | `` | `(ram, 0x148fa92, 1), (register, 0x200, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 42 | `0x148faa1` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 43 | `0x148faa3` | **MULTIEQUAL** | `(register, 0x0, 4)` | `(register, 0x0, 4), (register, 0x0, 4)` | SSA phi-node: merge values from multiple contro... |
| 44 | `0x148faa3` | **MULTIEQUAL** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4), (ram, 0x10015f74, 4)` | SSA phi-node: merge values from multiple contro... |
| 45 | `0x148faa3` | **COPY** | `(register, 0x0, 4)` | `(register, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 46 | `0x148faa5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 47 | `0x148faa5` | **COPY** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4)` | Direct copy/assignment of a value |
| 48 | `0x148faa5` | **COPY** | `(ram, 0x10015f74, 4)` | `(ram, 0x10015f74, 4)` | Direct copy/assignment of a value |
| 49 | `0x148faa5` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALLIND** | Indirect (virtual/computed) function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **COPY** | Direct copy/assignment of a value |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **LOAD** | Load value from memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_LESS** | Unsigned integer less-than (<) |
| **INT_EQUAL** | Integer equality comparison (==) |
| **CALL** | Direct function call |
| **RETURN** | Return from current function |