# P-code Listing: `FUN_005386f0`

> **Function:** `FUN_005386f0` | **Entry:** `0x5386f0` | **Total ops:** 15

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_00836e91` | `0x836e91` | — | [method.md](../FUN_00836e91_0x836e91/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined2 * | undefined2 | — |
| char * | char | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5386fb` | **CALL** | `` | `(ram, 0x836e91, 8), (unique, 0x10000019, 4), (const, 0x80...` | Direct function call |
| 1 | `0x5386fb` | **PTRSUB** | `(unique, 0x10000019, 4)` | `(const, 0x0, 4), (const, 0xb71ae0, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 2 | `0x538708` | **COPY** | `(register, 0x1c, 4)` | `(const, 0xb71adf, 4)` | Direct copy/assignment of a value |
| | | | | | |
| 3 | `0x538710` | **INT_ADD** | `(unique, 0x10000021, 4)` | `(unique, 0x1000001d, 4), (const, 0x1, 4)` | Integer addition |
| 4 | `0x538710` | **LOAD** | `(unique, 0x17000, 1)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 5 | `0x538710` | **MULTIEQUAL** | `(register, 0x1c, 4)` | `(register, 0x1c, 4), (register, 0x1c, 4)` | SSA phi-node: merge values from multiple contro... |
| 6 | `0x538710` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 7 | `0x538710` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000021, 4)` | Type cast without changing bit representation |
| | | | | | |
| 8 | `0x538713` | **INT_ADD** | `(unique, 0x10000029, 4)` | `(unique, 0x10000025, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x538713` | **CAST** | `(unique, 0x10000025, 4)` | `(register, 0x1c, 4)` | Type cast without changing bit representation |
| 10 | `0x538713` | **CAST** | `(register, 0x1c, 4)` | `(unique, 0x10000029, 4)` | Type cast without changing bit representation |
| | | | | | |
| 11 | `0x538714` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| | | | | | |
| 12 | `0x538716` | **CBRANCH** | `` | `(ram, 0x538710, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 13 | `0x53871e` | **STORE** | `` | `(const, 0x1a1, 4), (register, 0x1c, 4), (const, 0x5c, 2)` | Store value to memory address |
| | | | | | |
| 14 | `0x538722` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **CALL** | Direct function call |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **COPY** | Direct copy/assignment of a value |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **MULTIEQUAL** | SSA phi-node: merge values from multiple control-flow paths |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |