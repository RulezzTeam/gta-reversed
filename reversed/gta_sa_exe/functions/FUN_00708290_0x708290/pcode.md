# P-code Listing: `FUN_00708290`

> **Function:** `FUN_00708290` | **Entry:** `0x708290` | **Total ops:** 40

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00707800` | `0x707800` | — | [method.md](../FUN_00707800_0x707800/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70829b` | **INT_ADD** | `(register, 0x0, 4)` | `(ram, 0xc4b954, 4), (stack, 0x4, 4)` | Integer addition |
| | | | | | |
| 1 | `0x7082a2` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0xfff, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x7082a2` | **CBRANCH** | `` | `(ram, 0x7082a9, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x7082a4` | **CALL** | `` | `(ram, 0x707800, 8)` | Direct function call |
| 4 | `0x7082a4` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 5 | `0x7082a4` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 6 | `0x7082a4` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| 7 | `0x7082a4` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 8 | `0x7082a9` | **MULTIEQUAL** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (ram, 0xc40410, 4)` | SSA phi-node: merge values from multiple contro... |
| 9 | `0x7082a9` | **MULTIEQUAL** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (ram, 0xc40414, 4)` | SSA phi-node: merge values from multiple contro... |
| 10 | `0x7082a9` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 11 | `0x7082a9` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 12 | `0x7082b3` | **INT_ADD** | `(register, 0x4, 4)` | `(ram, 0xc4b950, 4), (stack, 0x8, 4)` | Integer addition |
| | | | | | |
| 13 | `0x7082bb` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(const, 0x7ff, 4), (register, 0x4, 4)` | Signed integer less-than (<) |
| 14 | `0x7082bb` | **CBRANCH** | `` | `(ram, 0x7082c2, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x7082bd` | **CALL** | `` | `(ram, 0x707800, 8)` | Direct function call |
| 16 | `0x7082bd` | **INDIRECT** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 17 | `0x7082bd` | **INDIRECT** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 18 | `0x7082bd` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| 19 | `0x7082bd` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 20 | `0x7082c2` | **MULTIEQUAL** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (ram, 0xc4b950, 4)` | SSA phi-node: merge values from multiple contro... |
| 21 | `0x7082c2` | **MULTIEQUAL** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (ram, 0xc4b954, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 22 | `0x7082cc` | **PTRSUB** | `(unique, 0x10000028, 4)` | `(const, 0x0, 4), (const, 0xc4b958, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x7082cc` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x10000028, 4), (ram, 0xc4b954, 4), (const, 0x2, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 24 | `0x7082d3` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0xc, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 25 | `0x7082d3` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| 26 | `0x7082d3` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 27 | `0x7082e1` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc4d958, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x7082e1` | **INT_MULT** | `(unique, 0x10000034, 4)` | `(ram, 0xc4b950, 4), (const, 0x9, 4)` | Integer multiplication |
| 29 | `0x7082e1` | **PTRADD** | `(unique, 0x6f00, 4)` | `(unique, 0x1000002c, 4), (unique, 0x10000034, 4), (const,...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 30 | `0x7082e8` | **STORE** | `` | `(const, 0x1a1, 4), (stack, 0x10, 4), (unique, 0x6f00, 4)` | Store value to memory address |
| 31 | `0x7082e8` | **INDIRECT** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| 32 | `0x7082e8` | **INDIRECT** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 33 | `0x7082ea` | **COPY** | `(ram, 0xc40410, 4)` | `(stack, 0x4, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 34 | `0x7082f1` | **COPY** | `(ram, 0xc40414, 4)` | `(stack, 0x8, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 35 | `0x7082f8` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |
| 36 | `0x7082f8` | **COPY** | `(ram, 0xc40410, 4)` | `(ram, 0xc40410, 4)` | Direct copy/assignment of a value |
| 37 | `0x7082f8` | **COPY** | `(ram, 0xc40414, 4)` | `(ram, 0xc40414, 4)` | Direct copy/assignment of a value |
| 38 | `0x7082f8` | **COPY** | `(ram, 0xc4b950, 4)` | `(ram, 0xc4b950, 4)` | Direct copy/assignment of a value |
| 39 | `0x7082f8` | **COPY** | `(ram, 0xc4b954, 4)` | `(ram, 0xc4b954, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **STORE** | Store value to memory address |
| **INT_MULT** | Integer multiplication |
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |