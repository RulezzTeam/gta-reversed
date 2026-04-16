# P-code Listing: `FUN_00801f90`

> **Function:** `FUN_00801f90` | **Entry:** `0x801f90` | **Total ops:** 22

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00801e00` | `0x801e00` | — | [method.md](../FUN_00801e00_0x801e00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x801f98` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x801f9a` | **INT_NOTEQUAL** | `(unique, 0x10000023, 1)` | `(unique, 0x10000038, 4), (unique, 0x1000002c, 4)` | Integer inequality comparison (!=) |
| 2 | `0x801f9a` | **PTRSUB** | `(unique, 0x1000002c, 4)` | `(const, 0x0, 4), (const, 0xc9a604, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x801f9a` | **CAST** | `(unique, 0x10000038, 4)` | `(unique, 0x10000024, 4)` | Type cast without changing bit representation |
| | | | | | |
| 4 | `0x801fa0` | **CBRANCH** | `` | `(ram, 0x801fbe, 1), (unique, 0x10000023, 1)` | Conditional branch based on boolean condition |
| 5 | `0x801fa0` | **MULTIEQUAL** | `(unique, 0x1000001f, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x801fa0` | **MULTIEQUAL** | `(unique, 0x10000024, 4)` | `(unique, 0x10000034, 4), (unique, 0x17200, 4)` | SSA phi-node: merge values from multiple contro... |
| 7 | `0x801fa0` | **MULTIEQUAL** | `(unique, 0x10000028, 4)` | `(ram, 0xc9a604, 4), (ram, 0xc9a604, 4)` | SSA phi-node: merge values from multiple contro... |
| 8 | `0x801fa0` | **COPY** | `(unique, 0x10000034, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 9 | `0x801fa2` | **PTRADD** | `(unique, 0x6600, 4)` | `(unique, 0x10000024, 4), (const, 0xfffffff9, 4), (const, ...` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 10 | `0x801fa6` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x801e00, 8), (unique, 0x6600, 4)` | Direct function call |
| 11 | `0x801fa6` | **INDIRECT** | `(ram, 0xc9a604, 4)` | `(unique, 0x10000028, 4), (const, 0x22, 4)` | Indirect effect: value implicitly modified thro... |
| | | | | | |
| 12 | `0x801fb0` | **INT_SLESS** | `(unique, 0x18c00, 1)` | `(const, 0x0, 4), (register, 0x0, 4)` | Signed integer less-than (<) |
| 13 | `0x801fb0` | **CBRANCH** | `` | `(ram, 0x801fb4, 1), (unique, 0x18c00, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 14 | `0x801fb2` | **INT_ADD** | `(register, 0x1c, 4)` | `(unique, 0x1000001f, 4), (register, 0x0, 4)` | Integer addition |
| | | | | | |
| 15 | `0x801fb4` | **LOAD** | `(unique, 0x1000003c, 4)` | `(const, 0x1a1, 4), (unique, 0x10000024, 4)` | Load value from memory address |
| 16 | `0x801fb4` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(unique, 0x1000001f, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 17 | `0x801fb4` | **CAST** | `(unique, 0x17200, 4)` | `(unique, 0x1000003c, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x801fbe` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x1000001f, 4)` | Direct copy/assignment of a value |
| 19 | `0x801fbe` | **COPY** | `(ram, 0xc9a604, 4)` | `(unique, 0x10000028, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 20 | `0x801fc2` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |
| 21 | `0x801fc2` | **COPY** | `(ram, 0xc9a604, 4)` | `(ram, 0xc9a604, 4)` | Direct copy/assignment of a value |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **CBRANCH** | Conditional branch based on boolean condition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **CALL** | Direct function call |
| **INDIRECT** | Indirect effect: value implicitly modified through pointer or call |
| **INT_SLESS** | Signed integer less-than (<) |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **RETURN** | Return from current function |