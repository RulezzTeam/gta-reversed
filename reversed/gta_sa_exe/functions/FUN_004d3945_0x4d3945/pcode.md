# P-code Listing: `FUN_004d3945`

> **Function:** `FUN_004d3945` | **Entry:** `0x4d3945` | **Total ops:** 24

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `__stricmp` | `0x8229b6` | — | [method.md](../stricmp_0x8229b6/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| char * | char | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3947` | **COPY** | `(register, 0x18, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x4d394c` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 2 | `0x4d394c` | **CBRANCH** | `` | `(ram, 0x4d3972, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 3 | `0x4d3952` | **PTRSUB** | `(register, 0x1c, 4)` | `(const, 0x0, 4), (const, 0xb5d4a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 4 | `0x4d3957` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 5 | `0x4d3957` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x4d3957` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x4d3959` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8229b6, 8), (register, 0x1c, 4), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x4d3959` | **INDIRECT** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 9 | `0x4d3961` | **INT_EQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| | | | | | |
| 10 | `0x4d3963` | **CBRANCH** | `` | `(ram, 0x4d3978, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 11 | `0x4d396a` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 12 | `0x4d396b` | **PTRADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 13 | `0x4d3970` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(register, 0x18, 4), (ram, 0xb4ea30, 4)` | Signed integer less-than (<) |
| 14 | `0x4d3970` | **CBRANCH** | `` | `(ram, 0x4d3957, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 15 | `0x4d3972` | **MULTIEQUAL** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4), (ram, 0xb4ea30, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 16 | `0x4d3974` | **COPY** | `(register, 0x0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 17 | `0x4d3977` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 18 | `0x4d3977` | **COPY** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 19 | `0x4d397b` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x18, 4), (const, 0x20, 4)` | Integer multiplication |
| | | | | | |
| 20 | `0x4d397f` | **PTRADD** | `(register, 0x0, 4)` | `(unique, 0x1000002d, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4d397f` | **PTRSUB** | `(unique, 0x1000002d, 4)` | `(const, 0x0, 4), (const, 0xb5d4a0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 22 | `0x4d3985` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 23 | `0x4d3985` | **COPY** | `(ram, 0xb4ea30, 4)` | `(ram, 0xb4ea30, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_EQUAL** | Integer equality comparison (==) |
| **INT_ADD** | Integer addition |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **RETURN** | Return from current function |
| **INT_MULT** | Integer multiplication |