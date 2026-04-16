# P-code Listing: `FUN_005d5ad0`

> **Function:** `FUN_005d5ad0` | **Entry:** `0x5d5ad0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_007f3820` | `0x7f3820` | — | [method.md](../FUN_007f3820_0x7f3820/method.md) | No |
| `FUN_005da130` | `0x5da130` | — | [method.md](../FUN_005da130_0x5da130/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5ad1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc02bd0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x5d5ad6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x5d5ad6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x5d5ad8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x5d5ada` | **CBRANCH** | `` | `(ram, 0x5d5aeb, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x5d5add` | **CALL** | `` | `(ram, 0x7f3820, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x5d5ae5` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x5d5aeb` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x5d5af4` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000001f, 4), (const, 0xc02c10, 4)` | Signed integer less-than (<) |
| 9 | `0x5d5af4` | **CBRANCH** | `` | `(ram, 0x5d5ad6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d5af4` | **CAST** | `(unique, 0x1000001f, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x5d5af7` | **CALL** | `` | `(ram, 0x5da130, 8)` | Direct function call |
| 12 | `0x5d5af7` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **STORE** | Store value to memory address |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **INT_SLESS** | Signed integer less-than (<) |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |