# P-code Listing: `FUN_007c86f0`

> **Function:** `FUN_007c86f0` | **Entry:** `0x7c86f0` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00805820` | `0x805820` | — | [method.md](../FUN_00805820_0x805820/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int * | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c86f1` | **PTRSUB** | `(register, 0x18, 4)` | `(const, 0x0, 4), (const, 0xc978c4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 1 | `0x7c86f6` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (register, 0x18, 4)` | Load value from memory address |
| 2 | `0x7c86f6` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 3 | `0x7c86f8` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x7c86fa` | **CBRANCH** | `` | `(ram, 0x7c870b, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x7c86fd` | **CALL** | `` | `(ram, 0x805820, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x7c8705` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x18, 4), (const, 0x0, 4)` | Store value to memory address |
| | | | | | |
| 7 | `0x7c870b` | **PTRADD** | `(register, 0x18, 4)` | `(register, 0x18, 4), (const, 0x1, 4), (const, 0x4, 4)` | Pointer arithmetic with element-size scaling |
| | | | | | |
| 8 | `0x7c8714` | **INT_SLESS** | `(unique, 0x18700, 1)` | `(unique, 0x1000001a, 4), (const, 0xc978d4, 4)` | Signed integer less-than (<) |
| 9 | `0x7c8714` | **CBRANCH** | `` | `(ram, 0x7c86f6, 1), (unique, 0x18700, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7c8714` | **CAST** | `(unique, 0x1000001a, 4)` | `(register, 0x18, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x7c8716` | **COPY** | `(register, 0x0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x7c871c` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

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
| **COPY** | Direct copy/assignment of a value |
| **RETURN** | Return from current function |