# P-code Listing: `FUN_006d3080`

> **Function:** `FUN_006d3080` | **Entry:** `0x6d3080` | **Total ops:** 9

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_004c53c0` | `0x4c53c0` | — | [method.md](../FUN_004c53c0_0x4c53c0/method.md) | No |
| `FUN_007f1200` | `0x7f1200` | — | [method.md](../FUN_007f1200_0x7f1200/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| undefined1 | undefined1 | — |
| int | int | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d3085` | **INT_ADD** | `(unique, 0x1000002b, 4)` | `(register, 0x4, 4), (const, 0x18, 4)` | Integer addition |
| 1 | `0x6d3085` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x6d3085` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002b, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x6d308a` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x4c53c0, 8), (unique, 0x17200, 4), (stack, 0x4, 1)` | Direct function call |
| | | | | | |
| 4 | `0x6d3092` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(register, 0x0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 5 | `0x6d3094` | **CBRANCH** | `` | `(ram, 0x6d30a9, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 6 | `0x6d30a1` | **CALL** | `` | `(ram, 0x7f1200, 8), (register, 0x0, 4), (unique, 0x100000...` | Direct function call |
| 7 | `0x6d30a1` | **PTRSUB** | `(unique, 0x10000027, 4)` | `(const, 0x0, 4), (const, 0x4c7b90, 4)` | Pointer subtraction or struct field offset access |
| | | | | | |
| 8 | `0x6d30a9` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **CALL** | Direct function call |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **PTRSUB** | Pointer subtraction or struct field offset access |
| **RETURN** | Return from current function |