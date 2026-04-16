# P-code Listing: `FUN_004cf140`

> **Function:** `FUN_004cf140` | **Entry:** `0x4cf140` | **Total ops:** 19

See [method.md](method.md) for CFG, call graph, and semantic analysis.
See [code.c](code.c) for the decompiled C source.

## Related symbols & dependencies

_Inferred from decompilation: callees resolved in P-code, 
and data types attached to local/high symbols. Addresses are 
image addresses as in Ghidra._

### Callees (P-code CALL targets)

| Callee | Address | Owner / class | Doc (if resolved) | Indirect? |
| --- | --- | --- | --- | --- |
| `FUN_0072f4f0` | `0x72f4f0` | — | [method.md](../FUN_0072f4f0_0x72f4f0/method.md) | No |
| `FUN_0072f4c0` | `0x72f4c0` | — | [method.md](../FUN_0072f4c0_0x72f4c0/method.md) | No |

### Types (locals / high symbols)

| Type string | Normalized name | Type doc link |
| --- | --- | --- |
| int | int | — |
| undefined4 | undefined4 | — |

## P-code Operations

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cf143` | **INT_ADD** | `(unique, 0x1000002f, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 1 | `0x4cf143` | **LOAD** | `(unique, 0x17200, 4)` | `(const, 0x1a1, 4), (unique, 0x6600, 4)` | Load value from memory address |
| 2 | `0x4cf143` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x1000002f, 4)` | Type cast without changing bit representation |
| | | | | | |
| 3 | `0x4cf146` | **INT_NOTEQUAL** | `(register, 0x206, 1)` | `(unique, 0x17200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| | | | | | |
| 4 | `0x4cf149` | **CBRANCH** | `` | `(ram, 0x4cf154, 1), (register, 0x206, 1)` | Conditional branch based on boolean condition |
| | | | | | |
| 5 | `0x4cf14c` | **CALL** | `` | `(ram, 0x72f4f0, 8), (unique, 0x17200, 4)` | Direct function call |
| | | | | | |
| 6 | `0x4cf15b` | **INT_MULT** | `(unique, 0x6d00, 4)` | `(stack, 0x4, 4), (const, 0x18, 4)` | Integer multiplication |
| 7 | `0x4cf15b` | **INT_SUB** | `(unique, 0x6f00, 4)` | `(unique, 0x6d00, 4), (const, 0x1, 4)` | Integer subtraction |
| | | | | | |
| 8 | `0x4cf162` | **INT_RIGHT** | `(register, 0x4, 4)` | `(unique, 0x6f00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| | | | | | |
| 9 | `0x4cf167` | **INT_ADD** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x1, 4)` | Integer addition |
| | | | | | |
| 10 | `0x4cf168` | **INT_MULT** | `(register, 0x4, 4)` | `(register, 0x4, 4), (const, 0x40, 4)` | Integer multiplication |
| | | | | | |
| 11 | `0x4cf16e` | **CALL** | `(register, 0x0, 4)` | `(ram, 0x72f4c0, 8), (register, 0x4, 4), (const, 0x40, 4),...` | Direct function call |
| | | | | | |
| 12 | `0x4cf176` | **INT_ADD** | `(unique, 0x10000033, 4)` | `(register, 0x4, 4), (const, 0x8, 4)` | Integer addition |
| 13 | `0x4cf176` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (stack, 0x4, 4)` | Store value to memory address |
| 14 | `0x4cf176` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000033, 4)` | Type cast without changing bit representation |
| | | | | | |
| 15 | `0x4cf17a` | **INT_ADD** | `(unique, 0x10000037, 4)` | `(register, 0x4, 4), (const, 0x10, 4)` | Integer addition |
| 16 | `0x4cf17a` | **STORE** | `` | `(const, 0x1a1, 4), (unique, 0x6600, 4), (register, 0x0, 4)` | Store value to memory address |
| 17 | `0x4cf17a` | **CAST** | `(unique, 0x6600, 4)` | `(unique, 0x10000037, 4)` | Type cast without changing bit representation |
| | | | | | |
| 18 | `0x4cf17e` | **RETURN** | `` | `(const, 0x0, 4)` | Return from current function |

## Mnemonic Quick Reference

| Mnemonic | Description |
| -------- | ----------- |
| **INT_ADD** | Integer addition |
| **LOAD** | Load value from memory address |
| **CAST** | Type cast without changing bit representation |
| **INT_NOTEQUAL** | Integer inequality comparison (!=) |
| **CBRANCH** | Conditional branch based on boolean condition |
| **CALL** | Direct function call |
| **INT_MULT** | Integer multiplication |
| **INT_SUB** | Integer subtraction |
| **INT_RIGHT** | Unsigned (logical) right bit shift |
| **STORE** | Store value to memory address |
| **RETURN** | Return from current function |