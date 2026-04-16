# P-code Listing: `FUN_0074e010`

> **Function:** `FUN_0074e010` | **Entry:** `0x74e010` | **Total ops:** 13

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_008045a0` | `0x8045a0` | — | [method.md](../FUN_008045a0_0x8045a0/method.md) | No |
| `FUN_00808b00` | `0x808b00` | — | [method.md](../FUN_00808b00_0x808b00/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x74e016` | **COPY** | `(register, 0x18, 4)` | `(const, 0x28, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 1 | `0x74e01b` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (stack, 0x4, 4)` | Load value from memory address |
| | | | | | |
| 2 | `0x74e01d` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 3 | `0x74e01f` | **CBRANCH** | `` | `(ram, 0x74e02f, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 4 | `0x74e022` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x8045a0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 5 | `0x74e02c` | **INT_ADD** | `(register, 0x18, 4)` | `(register, 0x0, 4), (const, 0x34, 4)` | Integer addition |
| | | | | | |
| 6 | `0x74e02f` | **MULTIEQUAL** | `(register, 0x18, 4)` | `(register, 0x18, 4), (register, 0x18, 4)` | SSA phi-node: merge values from multiple contro... |
| | | | | | |
| 7 | `0x74e035` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x808b00, 8), (unique, 0x10000027, 4), (stack, 0x4, 4)` | Direct function call |
| 8 | `0x74e035` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x8d62a4, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 9 | `0x74e03d` | **INT_ADD** | `(unique, 0x7100, 4)` | `(register, 0x0, 4), (const, 0xc, 4)` | Integer addition |
| 10 | `0x74e03d` | **INT_ADD** | `(unique, 0x7400, 4)` | `(unique, 0x7100, 4), (register, 0x18, 4)` | Integer addition |
| 11 | `0x74e03d` | **COPY** | `(register, 0x0, 4)` | `(unique, 0x7400, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 12 | `0x74e043` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **COPY** | Direct copy/assignment of a value |
| **LOAD** | Load value from memory address |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_ADD** | Integer addition |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |