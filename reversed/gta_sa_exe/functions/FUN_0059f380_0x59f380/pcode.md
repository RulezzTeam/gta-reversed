# P-code Listing: `FUN_0059f380`

> **Function:** `FUN_0059f380` | **Entry:** `0x59f380` | **Total ops:** 8

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00556000` | `0x556000` | — | [method.md](../FUN_00556000_0x556000/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59f381` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x556000, 8)` | Direct function call |
| | | | | | |
| 1 | `0x59f386` | **INT_MULT** | `(register, 0x0, 4)` | `(register, 0x0, 4), (const, 0x328, 4)` | Integer multiplication |
| | | | | | |
| 2 | `0x59f38f` | **PTRADD** | `(unique, 0x6800, 4)` | `(unique, 0x10000015, 4), (register, 0x0, 4), (const, 0x1, 4)` | Pointer arithmetic with element-size scaling |
| 3 | `0x59f38f` | **LOAD** | `(unique, 0xa900, 4)` | `(const, 0x1a1, 4), (unique, 0x10000019, 4)` | Load value from memory address |
| 4 | `0x59f38f` | **FLOAT2FLOAT** | `(register, 0x1100, 10)` | `(unique, 0xa900, 4)` | P-code operation |
| 5 | `0x59f38f` | **PTRSUB** | `(unique, 0x10000015, 4)` | `(const, 0x0, 4), (const, 0xb76bd4, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x59f38f` | **CAST** | `(unique, 0x10000019, 4)` | `(unique, 0x6800, 4)` | Type cast without changing bit representation |
| | | | | | |
| 7 | `0x59f395` | **RETURN** | `` | `(const, 0x0, 4), (register, 0x1100, 10)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **PTRADD** | Pointer arithmetic with element-size scaling |
| **LOAD** | Load value from memory address |
| **FLOAT2FLOAT** | P-code operation |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **CAST** | Type cast without changing bit representation |
| **RETURN** | Return from current function |