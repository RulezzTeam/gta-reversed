# P-code Listing: `FUN_005d3540`

> **Function:** `FUN_005d3540` | **Entry:** `0x5d3540` | **Total ops:** 22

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
| undefined * | undefined | — |
| int | int | — |
| undefined4 * | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d3542` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x9788c0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d3547` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 2 | `0x5d354a` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x20, 4)` | Direct function call |
| | | | | | |
| 3 | `0x5d354f` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x20, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 4 | `0x5d355b` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x10000060, 4), (const, 0x97d640, 4)` | Signed integer less-than (<) |
| 5 | `0x5d355b` | **CBRANCH** | `` | `(ram, 0x5d3547, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5d355b` | **CAST** | `(unique, 0x10000060, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x5d3564` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000058, 4), (const, 0x2, 4)` | Direct function call |
| 8 | `0x5d3564` | **PTRSUB** | `(unique, 0x10000058, 4)` | `(const, 0x0, 4), (const, 0x978624, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x5d3570` | **CALL** | `` | `(ram, 0x5d1270, 8), (unique, 0x10000054, 4), (const, 0x1, 4)` | Direct function call |
| 10 | `0x5d3570` | **PTRSUB** | `(unique, 0x10000054, 4)` | `(const, 0x0, 4), (const, 0x8a5f48, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 11 | `0x5d3578` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0x978628, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 12 | `0x5d357d` | **COPY** | `(register, 0x1c, 4)` | `(const, 0x14, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 13 | `0x5d3582` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| 14 | `0x5d3582` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 15 | `0x5d3585` | **CALL** | `` | `(ram, 0x5d1270, 8), (register, 0x18, 4), (const, 0x4, 4)` | Direct function call |
| | | | | | |
| 16 | `0x5d358d` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 17 | `0x5d3590` | **INT_ADD** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (const, 0xffffffff, 4)` | Integer addition |
| 18 | `0x5d3590` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x1c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 19 | `0x5d3591` | **CBRANCH** | `` | `(ram, 0x5d3582, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 20 | `0x5d3594` | **COPY** | `(register, 0x0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| | | | | | |
| 21 | `0x5d3597` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 1)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CALL** | Direct function call |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CAST** | Type cast without changing bit representation |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **RETURN** | Return from current function |